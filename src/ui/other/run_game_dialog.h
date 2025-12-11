/*
 * This file is part of EasyRPG Editor.
 *
 * EasyRPG Editor is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * EasyRPG Editor is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with EasyRPG Editor. If not, see <http://www.gnu.org/licenses/>.
 */

#pragma once

#include <QDialog>
#include <QTableWidgetItem>
#include <lcf/rpg/testbattler.h>

struct RunConfig {
	std::optional<int> startMapId;
	std::optional<int> startX;
	std::optional<int> startY;
	bool disableTitleScreen;
	bool disableAudio;
	bool disableSfx;
	bool disableMusic;
	bool windowed;
};

class ProjectData;

namespace Ui {
class RunGameDialog;
}

class RunGameDialog : public QDialog
{
	Q_OBJECT

public:
	explicit RunGameDialog(ProjectData& project, QWidget *parent = nullptr);
	~RunGameDialog();

	// these methods display a dialog box. a RunConfig only gets returned if ->exec() returns `QDialog::Accepted`
	std::optional<RunConfig> run();
	std::optional<RunConfig> runHere(int map_id, int x, int y);
	std::optional<RunConfig> runBattle(int troop_id);

private slots:
	void on_comboMode_currentIndexChanged(int index);

	void on_tableInitialParty_itemChanged(QTableWidgetItem *item);

private:
	void UpdateModels();
	RunConfig generateRunConfig();

	Ui::RunGameDialog *ui;
	std::vector<lcf::rpg::TestBattler> battletest_data;
	ProjectData& m_project;
};

