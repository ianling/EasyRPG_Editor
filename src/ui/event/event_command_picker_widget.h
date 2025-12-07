#pragma once

#include <QDialog>
#include <lcf/enum_tags.h>

#include "ui/commands/show_message_widget.h"

#define COMMANDS_PER_PAGE 30;

namespace Ui {
    class EventCommandPickerWidget;
}

class EventCommandPickerWidget : public QDialog {
    Q_OBJECT

public:
    explicit EventCommandPickerWidget(QWidget *parent = nullptr);

    void updateButtons() const;

    ~EventCommandPickerWidget() override;

    enum class CommandSortOrder {
        Alphabetical,
        Code,
        RpgMaker
    };

    enum class CommandSortDirection {
        Ascending,
        Descending
    };

    using code = lcf::rpg::EventCommand::Code;
    // command is the selected command, or 0 if a command has not been selected.
    code command;
    static constexpr auto codeNames = lcf::EnumTags{
        code::ShowMessage, "Show Text",
        code::MessageOptions, "Display Text Settings",
        code::ChangeFaceGraphic, "Change Faceset",
        code::ShowChoice, "Show Choices",
        code::InputNumber, "Input Number",
        code::ControlSwitches, "Control Switches",
        code::ControlVars, "Control Variables",
        code::TimerOperation, "Control Timer",
        code::ChangeGold, "Change Gold",
        code::ChangeItems, "Change Items",
        code::ChangePartyMembers, "Change Party Memeber",
        code::ChangeExp, "Change EXP",
        code::ChangeLevel, "Change Level",
        code::ChangeParameters, "Change Parameters",
        code::ChangeSkills, "Change Skills",
        code::ChangeEquipment, "Change Equipment",
        code::ChangeHP, "Change HP",
        code::ChangeSP, "Change MP",
        code::ChangeCondition, "Change State",
        code::FullHeal, "Recover All",
        code::SimulatedAttack, "Damage Processing",
        code::ChangeHeroName, "Change Actor Name",
        code::ChangeHeroTitle, "Change Actor NickName",
        code::ChangeSpriteAssociation, "Change Actor Graphic",
        code::ChangeActorFace, "Change Actor Faceset",
        code::ChangeVehicleGraphic, "Change Vehicle Graphic",
        code::ChangeSystemBGM, "Change System BGM",
        code::ChangeSystemSFX, "Change System SE",
        code::ChangeSystemGraphics, "Change System Graphic",
        code::ChangeScreenTransitions, "Change Screen Transition",
        code::EnemyEncounter, "Battle Processing",
        code::OpenShop, "Shop Processing",
        code::ShowInn, "Inn Processing",
        code::EnterHeroName, "Name Input Processing",
        code::Teleport, "Transfer Player",
        code::MemorizeLocation, "Get Player Location",
        code::RecallToLocation, "Move to Variable Loacation",
        code::EnterExitVehicle, "Get On/Off Vehicle",
        code::SetVehicleLocation, "Set Vehicle Location",
        code::ChangeEventLocation, "SetEvent Location",
        code::TradeEventLocations, "Swap Event Location",
        code::StoreTerrainID, "Get Terrain ID",
        code::StoreEventID, "Get Event ID",
        code::EraseScreen, "Hide Screen",
        code::ShowScreen, "Show Screen",
        code::TintScreen, "Tint Screen",
        code::FlashScreen, "Flash Screen",
        code::ShakeScreen, "Shake Screen",
        code::PanScreen, "Scroll Map",
        code::WeatherEffects, "Set Weather Effect",
        code::ShowPicture, "Show Picture",
        code::MovePicture, "Move Picture",
        code::ErasePicture, "Erase Picture",
        code::ShowBattleAnimation, "Show Animation",
        code::PlayerVisibility, "Show/Hide Player",
        code::FlashSprite, "Flash Event",
        code::MoveEvent, "Set Move Route",
        code::ProceedWithMovement, "Wait for All Movement",
        code::HaltAllMovement, "Stop All Movement",
        code::Wait, "Wait",
        code::PlayBGM, "Play BGM",
        code::FadeOutBGM, "Fadeout BGM",
        code::MemorizeBGM, "Memorize Current BGM",
        code::PlayMemorizedBGM, "Play Memorized BGM",
        code::PlaySound, "Play SE",
        code::PlayMovie, "Play Movie",
        code::KeyInputProc, "Key Input Processing",
        code::ChangeMapTileset, "Change Tileset",
        code::ChangePBG, "Change Parallax Back",
        code::ChangeEncounterSteps, "Set Encounter Rate",
        code::TileSubstitution, "Change Tile",
        code::TeleportTargets, "Set Teleportation Point",
        code::ChangeTeleportAccess, "Teleportation On/Off",
        code::EscapeTarget, "Set Escape Location",
        code::ChangeEscapeAccess, "Change Escape Access",
        code::OpenSaveMenu, "Open Save Menu",
        code::ChangeSaveAccess, "Change Save Access",
        code::OpenMainMenu, "Open Menu Screen",
        code::ChangeMainMenuAccess, "Change Menu Access",
        code::ConditionalBranch, "Conditional Branch",
        code::Label, "Label",
        code::JumpToLabel, "Jump to Label",
        code::Loop, "Loop",
        code::BreakLoop, "Break Loop",
        code::EndEventProcessing, "End Event Processing",
        code::EraseEvent, "Erase Event",
        code::CallEvent, "Call Event",
        code::Comment, "Comment",
        code::GameOver, "Game Over",
        code::ReturntoTitleScreen, "Return to Title Screen",
        code::ChangeClass, "Change Actor Class",
        code::ChangeBattleCommands, "Change BattleCommands",
        code::OpenLoadMenu, "Open Load Menu",
        code::ExitGame, "Exit Game",
        code::ToggleAtbMode, "Toggle ATB Wait Mode",
        code::ToggleFullscreen, "Toggle Fullscreen Mode",
        code::OpenVideoOptions, "Open Video Options",
        code::Maniac_GetSaveInfo, "Get Save Info (M)",
        code::Maniac_Save, "Save (M)",
        code::Maniac_Load, "Load (M)",
        code::Maniac_EndLoadProcess, "End Load Process (M)",
        code::Maniac_GetMousePosition, "Get Mouse Position (M)",
        code::Maniac_SetMousePosition, "Set Mouse Position (M)",
        code::Maniac_ShowStringPicture, "Show String Picture (M)",
        code::Maniac_GetPictureInfo, "Get Picture Info (M)",
        code::Maniac_ControlBattle, "Control Battle (M)",
        code::Maniac_ControlAtbGauge, "Control ATB Gauge (M)",
        code::Maniac_ChangeBattleCommandEx, "Battle Command EX (M)",
        code::Maniac_GetBattleInfo, "Get Battle Info (M)",
        code::Maniac_ControlVarArray, "Control Var Array (M)",
        code::Maniac_KeyInputProcEx, "Key Input Processing EX (M)",
        code::Maniac_RewriteMap, "Rewrite Map (M)",
        code::Maniac_ControlGlobalSave, "Control Shared Save (M)",
        code::Maniac_ChangePictureId, "Set Picture ID (M)",
        code::Maniac_SetGameOption, "Set Game Option (M)",
        code::Maniac_CallCommand, "Call Command (M)",
        code::Maniac_ControlStrings, "Control String Variables (M)",
        code::Maniac_GetGameInfo, "Get Game Info (M)",
        code::Maniac_EditPicture, "Edit Picture (M)",
        code::Maniac_WritePicture, "Output Image (M)",
        code::Maniac_AddMoveRoute, "Add Move Route (M)",
        code::Maniac_EditTile, "Edit Picture(Tile) (M)",
        code::Maniac_ControlTextProcessing, "Control Message (M)",
        code::EasyRpg_TriggerEventAt, "Trigger Event At (E)",
        code::EasyRpg_Pathfinder, "Pathfinder (E)",
        code::EasyRpg_WaitForSingleMovement, "Wait Single Movement (E)",
        code::EasyRpg_ProcessJson, "Process JSON (E)",
        code::EasyRpg_CloneMapEvent, "Clone Map Event (E)",
        code::EasyRpg_DestroyMapEvent, "Destroy Map Event (E)",
        // missing from the lcf enum:
        // 3030, "Script",
        // 3032, "ZoomScreen",
        // 3033, "Console",
        // 2998, "test (E)",
    };

private slots:
    void commandSelected(code);
    void on_search_textChanged(const QString &value);
    void on_page1_clicked();
    void on_page2_clicked();
    void on_page3_clicked();
    void on_page4_clicked();
    void on_page5_clicked();

private:
    Ui::EventCommandPickerWidget *ui;
    std::array<QPushButton*, 30> buttons;
    std::array<QPushButton*, 5> pageButtons;
    QString searchQuery;
    unsigned int currentPage;
};
