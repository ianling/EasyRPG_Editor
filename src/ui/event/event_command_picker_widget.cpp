
#include "event_command_picker_widget.h"

#include <iostream>

#include "event_command_base_widget.h"
#include "ui_event_command_picker_widget.h"
#include "common/dbstring.h"


using Code = lcf::rpg::EventCommand::Code;
Q_DECLARE_METATYPE(Code)
// constexpr std::array<std::array<code, 30>, 5> pages{{
//     {
//         code::ShowMessage, code::ChangeEquipment,
//         code::MessageOptions, code::ChangeHP,
//         code::ChangeFaceGraphic, code::ChangeSP,
//         code::ShowChoice, code::ChangeCondition,
//         code::InputNumber, code::FullHeal,
//         code::ControlSwitches, code::SimulatedAttack,
//         code::ControlVars, code::ChangeHeroName,
//         code::TimerOperation, code::ChangeHeroTitle,
//         code::ChangeGold, code::ChangeSpriteAssociation,
//         code::ChangeItems, code::ChangeActorFace,
//         code::ChangePartyMembers, code::ChangeVehicleGraphic,
//         code::ChangeExp, code::ChangeSystemBGM,
//         code::ChangeLevel, code::ChangeSystemSFX,
//         code::ChangeParameters, code::ChangeSystemGraphics,
//         code::ChangeSkills, code::ChangeScreenTransitions,
//         },
//     {
//         code::EnemyEncounter, code::TintScreen,
//         code::OpenShop, code::FlashScreen,
//         code::ShowInn, code::ShakeScreen,
//         code::EnterHeroName, code::PanScreen,
//         code::Teleport, code::WeatherEffects,
//         code::MemorizeLocation, code::ShowPicture,
//         code::RecallToLocation, code::MovePicture,
//         code::EnterExitVehicle, code::ErasePicture,
//         code::SetVehicleLocation, code::ShowBattleAnimation,
//         code::ChangeEventLocation, code::PlayerVisibility,
//         code::TradeEventLocations, code::FlashSprite,
//         code::StoreTerrainID, code::MoveEvent,
//         code::StoreEventID, code::ProceedWithMovement,
//         code::EraseScreen, code::HaltAllMovement,
//         code::ShowScreen, code::Wait,
//         },
//     {
//         code::PlayBGM, code::OpenSaveMenu,
//         code::FadeOutBGM, code::ChangeSaveAccess,
//         code::MemorizeBGM, code::OpenMainMenu,
//         code::PlayMemorizedBGM, code::ChangeMainMenuAccess,
//         code::PlaySound, code::ConditionalBranch,
//         code::PlayMovie, code::Label,
//         code::KeyInputProc, code::JumpToLabel,
//         code::ChangeMapTileset, code::Loop,
//         code::ChangePBG, code::BreakLoop,
//         code::ChangeEncounterSteps, code::EndEventProcessing,
//         code::TileSubstitution, code::EraseEvent,
//         code::TeleportTargets, code::CallEvent,
//         code::ChangeTeleportAccess, code::Comment,
//         code::EscapeTarget, code::GameOver,
//         code::ChangeEscapeAccess, code::ReturntoTitleScreen,
//     },
//     {
//         code::ChangeClass, code::Maniac_ControlBattle,
//         code::ChangeBattleCommands, code::Maniac_ControlAtbGauge,
//         code::OpenLoadMenu, code::Maniac_ChangeBattleCommandEx,
//         code::ExitGame, code::Maniac_GetBattleInfo,
//         code::ToggleAtbMode, code::Maniac_ControlVarArray,
//         code::ToggleFullscreen, code::Maniac_KeyInputProcEx,
//         code::OpenVideoOptions, code::Maniac_RewriteMap,
//         code::Maniac_GetSaveInfo, code::Maniac_ControlGlobalSave,
//         code::Maniac_Save, code::Maniac_ChangePictureId,
//         code::Maniac_Load, code::Maniac_SetGameOption,
//         code::Maniac_EndLoadProcess, code::Maniac_CallCommand,
//         code::Maniac_GetMousePosition, code::Maniac_ControlStrings,
//         code::Maniac_SetMousePosition, code::Maniac_GetGameInfo,
//         code::Maniac_ShowStringPicture, code::Maniac_EditPicture,
//         code::Maniac_GetPictureInfo, code::Maniac_WritePicture,
//     },
//     {
//         code::Maniac_AddMoveRoute,
//         code::Maniac_EditTile,
//         code::Maniac_ControlTextProcessing,
//         code::EasyRpg_TriggerEventAt,
//         code::EasyRpg_Pathfinder,
//         code::EasyRpg_WaitForSingleMovement,
//         code::EasyRpg_ProcessJson,
//         code::EasyRpg_CloneMapEvent,
//         code::EasyRpg_DestroyMapEvent,
//     }
// }};

// this array is intentionally ordered identically to the command picker in RPG Maker 2003
constexpr std::array<Code, 130> commands{{
        Code::ShowMessage, Code::ChangeEquipment,
        Code::MessageOptions, Code::ChangeHP,
        Code::ChangeFaceGraphic, Code::ChangeSP,
        Code::ShowChoice, Code::ChangeCondition,
        Code::InputNumber, Code::FullHeal,
        Code::ControlSwitches, Code::SimulatedAttack,
        Code::ControlVars, Code::ChangeHeroName,
        Code::TimerOperation, Code::ChangeHeroTitle,
        Code::ChangeGold, Code::ChangeSpriteAssociation,
        Code::ChangeItems, Code::ChangeActorFace,
        Code::ChangePartyMembers, Code::ChangeVehicleGraphic,
        Code::ChangeExp, Code::ChangeSystemBGM,
        Code::ChangeLevel, Code::ChangeSystemSFX,
        Code::ChangeParameters, Code::ChangeSystemGraphics,
        Code::ChangeSkills, Code::ChangeScreenTransitions,
        Code::EnemyEncounter, Code::TintScreen,
        Code::OpenShop, Code::FlashScreen,
        Code::ShowInn, Code::ShakeScreen,
        Code::EnterHeroName, Code::PanScreen,
        Code::Teleport, Code::WeatherEffects,
        Code::MemorizeLocation, Code::ShowPicture,
        Code::RecallToLocation, Code::MovePicture,
        Code::EnterExitVehicle, Code::ErasePicture,
        Code::SetVehicleLocation, Code::ShowBattleAnimation,
        Code::ChangeEventLocation, Code::PlayerVisibility,
        Code::TradeEventLocations, Code::FlashSprite,
        Code::StoreTerrainID, Code::MoveEvent,
        Code::StoreEventID, Code::ProceedWithMovement,
        Code::EraseScreen, Code::HaltAllMovement,
        Code::ShowScreen, Code::Wait,
        Code::PlayBGM, Code::OpenSaveMenu,
        Code::FadeOutBGM, Code::ChangeSaveAccess,
        Code::MemorizeBGM, Code::OpenMainMenu,
        Code::PlayMemorizedBGM, Code::ChangeMainMenuAccess,
        Code::PlaySound, Code::ConditionalBranch,
        Code::PlayMovie, Code::Label,
        Code::KeyInputProc, Code::JumpToLabel,
        Code::ChangeMapTileset, Code::Loop,
        Code::ChangePBG, Code::BreakLoop,
        Code::ChangeEncounterSteps, Code::EndEventProcessing,
        Code::TileSubstitution, Code::EraseEvent,
        Code::TeleportTargets, Code::CallEvent,
        Code::ChangeTeleportAccess, Code::Comment,
        Code::EscapeTarget, Code::GameOver,
        Code::ChangeEscapeAccess, Code::ReturntoTitleScreen,
        Code::ChangeClass, Code::Maniac_ControlBattle,
        Code::ChangeBattleCommands, Code::Maniac_ControlAtbGauge,
        Code::OpenLoadMenu, Code::Maniac_ChangeBattleCommandEx,
        Code::ExitGame, Code::Maniac_GetBattleInfo,
        Code::ToggleAtbMode, Code::Maniac_ControlVarArray,
        Code::ToggleFullscreen, Code::Maniac_KeyInputProcEx,
        Code::OpenVideoOptions, Code::Maniac_RewriteMap,
        Code::Maniac_GetSaveInfo, Code::Maniac_ControlGlobalSave,
        Code::Maniac_Save, Code::Maniac_ChangePictureId,
        Code::Maniac_Load, Code::Maniac_SetGameOption,
        Code::Maniac_EndLoadProcess, Code::Maniac_CallCommand,
        Code::Maniac_GetMousePosition, Code::Maniac_ControlStrings,
        Code::Maniac_SetMousePosition, Code::Maniac_GetGameInfo,
        Code::Maniac_ShowStringPicture, Code::Maniac_EditPicture,
        Code::Maniac_GetPictureInfo, Code::Maniac_WritePicture,
        Code::Maniac_AddMoveRoute,
        Code::Maniac_EditTile,
        Code::Maniac_ControlTextProcessing,
        Code::EasyRpg_TriggerEventAt,
        Code::EasyRpg_Pathfinder,
        Code::EasyRpg_WaitForSingleMovement,
        Code::EasyRpg_ProcessJson,
        Code::EasyRpg_CloneMapEvent,
        Code::EasyRpg_DestroyMapEvent,
}};

constexpr unsigned int commandsPerPage = 30;
constexpr unsigned int maxPages = 5;

EventCommandPickerWidget::EventCommandPickerWidget(QWidget *parent) : QDialog(parent),
                                                                      ui(new Ui::EventCommandPickerWidget),
                                                                      currentPage(0) {
    ui->setupUi(this);

    // this array allows us to access each of the 30 event command buttons programmatically
    this->buttons = {
        {
            ui->cmd0, ui->cmd1,
            ui->cmd2, ui->cmd3,
            ui->cmd4, ui->cmd5,
            ui->cmd6, ui->cmd7,
            ui->cmd8, ui->cmd9,
            ui->cmd10, ui->cmd11,
            ui->cmd12, ui->cmd13,
            ui->cmd14, ui->cmd15,
            ui->cmd16, ui->cmd17,
            ui->cmd18, ui->cmd19,
            ui->cmd20, ui->cmd21,
            ui->cmd22, ui->cmd23,
            ui->cmd24, ui->cmd25,
            ui->cmd26, ui->cmd27,
            ui->cmd28, ui->cmd29
        }};

    for (auto button : buttons) {
        connect(button, &QPushButton::clicked, [button, this]{commandSelected(button->property("code").value<Code>());});
    }

    this->pageButtons = {
        {
            ui->page1, ui->page2, ui->page3,  ui->page4,  ui->page5
        }
    };

    this->updateButtons();
}

void EventCommandPickerWidget::commandSelected(const Code command) {
    this->command = command;
    this->accept();
}

void EventCommandPickerWidget::on_search_textChanged(const QString &value) {
    this->searchQuery = value;
    this->currentPage = 0;
    updateButtons();
}

void EventCommandPickerWidget::on_page1_clicked() {
    this->currentPage = 0;
    updateButtons();
}

void EventCommandPickerWidget::on_page2_clicked() {
    this->currentPage = 1;
    updateButtons();
}

void EventCommandPickerWidget::on_page3_clicked() {
    this->currentPage = 2;
    updateButtons();
}

void EventCommandPickerWidget::on_page4_clicked() {
    this->currentPage = 3;
    updateButtons();
}

void EventCommandPickerWidget::on_page5_clicked() {
    this->currentPage = 4;
    updateButtons();
}

void EventCommandPickerWidget::updateButtons() const {
    std::vector<code> matchingCodes;
    for (auto code : commands) {
        if (static_cast<int>(code) == 0) {
            continue;
        }

        if (QString commandName = ToQString(static_cast<std::string>(codeNames[code]));
            !commandName.toLower().contains(this->searchQuery.toLower())) {
            continue;
        }

        matchingCodes.push_back(code);
    }

    // 30 commands per page, ceiling division from https://stackoverflow.com/a/2745086
    const unsigned int numberOfPages = (matchingCodes.size() + commandsPerPage - 1) / commandsPerPage;
    // 5 pages max. disable unnecessary pages
    for (unsigned int i = 0; i < maxPages; i++) {
        this->pageButtons[i]->setVisible(i < numberOfPages);
        this->pageButtons[i]->setStyleSheet(i == currentPage ? "color: red" : "color: white");
    }

    const unsigned int codesStartIndex = currentPage * commandsPerPage;
    unsigned int buttonIndex = 0;
    for (unsigned int i = codesStartIndex; i < matchingCodes.size(); i++) {
        this->buttons[buttonIndex]->setProperty("code", QVariant(static_cast<int>(matchingCodes[i])));
        this->buttons[buttonIndex]->setText(ToQString(static_cast<std::string>(codeNames[matchingCodes[i]])));
        this->buttons[buttonIndex]->setVisible(true);

        buttonIndex++;
        if (buttonIndex >= 30) {
            return;
        }
    }

    for (; buttonIndex < 30; buttonIndex++) {
        this->buttons[buttonIndex]->setVisible(false);
    }
}

EventCommandPickerWidget::~EventCommandPickerWidget() {
    delete ui;
}