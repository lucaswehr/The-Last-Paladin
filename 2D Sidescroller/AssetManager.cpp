#include "AssetManager.hpp"

bool AssetManager::load()
{
    bool success = true;

    // (&=): Goes through all lines of code even if one fails, success rememebers what failed
    success &= loadTexture(knightIdleTex, "Knight_1/Idle.png");
    success &= loadTexture(knightWalkTex, "Knight_1/Walk.png");
    success &= loadTexture(knightJumpTex, "Knight_1/Jump.png");
    success &= loadTexture(knightAttack1Tex, "Knight_1/Attack 1.png");
    success &= loadTexture(knightAttack2Tex, "Knight_1/Attack 2.png");
    success &= loadTexture(knightAttack3Tex, "Knight_1/Attack 3.png");
    success &= loadTexture(knightRunTex, "Knight_1/Run.png");
    success &= loadTexture(knightShieldTex, "Knight_1/Shield_Strike.png");
    success &= loadTexture(knightRunningAttackTex, "Knight_1/Run+Attack.png");
    success &= loadTexture(knightHurtTex, "Knight_1/Hurt.png");
    success &= loadTexture(knightDeadTex, "Knight_1/Dead.png");
    success &= loadTexture(knightHangingTex, "Knight_1/Hang.png");
    success &= loadTexture(knightClimbingTex, "Knight_1/Pull_up.png");
    success &= loadTexture(knightRollingTex, "Knight_1/Roll.png");
    success &= loadTexture(knightElixirTex, "Knight_1/Elixir.png");
    success &= loadTexture(potionTexture, "Knight_1/potionIcon.png");
    success &= loadTexture(knightJumpAttackTex, "Knight_1/Jump+Attack.png");

    success &= loadTexture(samuraiIdleTex, "Samurai_Archer/Idle.png");
    success &= loadTexture(samuraiWalkTex, "Samurai_Archer/Walk.png");
    success &= loadTexture(samuraiRunTex, "Samurai_Archer/Run.png");
    success &= loadTexture(samuraiJumpTex, "Samurai_Archer/Jump.png");
    success &= loadTexture(samuraiAttack1Tex, "Samurai_Archer/Attack_1.png");
    success &= loadTexture(samuraiAttack2Tex, "Samurai_Archer/Attack_2.png");
    success &= loadTexture(samuraiAttack3Tex, "Samurai_Archer/Attack_3.png");
    success &= loadTexture(samuraiSpecialTex, "Samurai_Archer/Shot.png");
    success &= loadTexture(samuraiArrowTex, "Samurai_Archer/Arrow.png");
    success &= loadTexture(samuraiPullUpTex, "Samurai_Archer/Pull_up.png");
    success &= loadTexture(samuraiDeadTex, "Samurai_Archer/Dead.png");
    success &= loadTexture(samuraiHurtTex, "Samurai_Archer/Hurt.png");
    success &= loadTexture(samuraiRollTex, "Samurai_Archer/Roll.png");
    success &= loadTexture(samuraiElixirTex, "Samurai_Archer/Elixir.png");

    success &= loadTexture(loadingBackgroundTex, "Backgrounds/loadingBackground.jpg");
    success &= loadTexture(titleBackgroundTex, "Backgrounds/titleBackground.png");
    success &= loadTexture(createServerBackgroundTex, "Backgrounds/createServerBackground.jpg");
    success &= loadTexture(serverListBackgroundTex, "Backgrounds/serverListBackground.jpg");
    success &= loadTexture(arenaPictureTex, "Backgrounds/arena.png");
    success &= loadTexture(singlePlayerBackgroundTex, "Backgrounds/origbig.png");
    success &= loadTexture(howToPlayBackrgoundTex, "Backgrounds/forestBackground.png");

    success &= loadTexture(crownSpriteTex, "GUI/crownSprite.png");
    success &= loadTexture(inventoryTex, "GUI/inventory.png");
    success &= loadTexture(bannerTex, "GUI/Banners.png");

    success &= loadTexture(wolfIdleTex, "wolf/Idle.png");
    success &= loadTexture(wolfWalkTex, "wolf/Walk.png");
    success &= loadTexture(wolfAttack1Tex, "wolf/Attack_1.png");
    success &= loadTexture(wolfAttack2Tex, "wolf/Attack_2.png");
    success &= loadTexture(wolfAttack3Tex, "wolf/Attack_3.png");
    success &= loadTexture(wolfHurtTex, "wolf/Hurt.png");
    success &= loadTexture(wolfSprintTex, "wolf/Run.png");
    success &= loadTexture(wolfSprintAttackTex, "wolf/Run+Attack.png");
    success &= loadTexture(wolfDeathTex, "wolf/Dead.png");

    success &= loadTexture(skeletonIdleTex, "Skeleton_Archer/Idle.png");
    success &= loadTexture(skeletonShotTex, "Skeleton_Archer/Shot_2.png");
    success &= loadTexture(skeletonArrowTex, "Skeleton_Archer/Arrow.png");
    success &= loadTexture(skeletonHurtTex, "Skeleton_Archer/Hurt.png");
    success &= loadTexture(skeletonDeadTex, "Skeleton_Archer/Dead.png");

    success &= loadTexture(dragonIdleTex, "Dragon/Idle.png");
    success &= loadTexture(dragonWalkTex, "Dragon/Walk.png");
    success &= loadTexture(dragonAttackTex, "Dragon/Attack_2.png");
    success &= loadTexture(dragonRiseTex, "Dragon/Rise.png");
    success &= loadTexture(dragonFlightTex, "Dragon/Flight.png");
    success &= loadTexture(dragonSpecialTex, "Dragon/Special.png");
    success &= loadTexture(dragonLandingTex, "Dragon/Landing.png");
    success &= loadTexture(dragonHurtTex, "Dragon/Hurt.png");
    success &= loadTexture(dragonDeadTex, "Dragon/Dead.png");

    success &= loadTexture(heartTex, "Knight_1/heartSprite.png");
    success &= loadTexture(treesTex, "tileset/tree.png");
    success &= loadTexture(rosebushTex, "tileset/bush.png");
    success &= loadTexture(bushTex, "tileset/grass.png");
    success &= loadTexture(tileSetTex, "tileset/tilesetgrass.png");
    success &= loadTexture(menuBackgroundTex, "GUI/freefantasy.png");
    success &= loadTexture(woodenGuiTex, "GUI/freeversion.png");
    success &= loadTexture(arenaBannerTex, "GUI/banners.png");

    return success;
}

KnightTextures AssetManager::getKnightTextures()
{
    return { 
         knightIdleTex,
         knightWalkTex,
         knightJumpTex,
         knightAttack1Tex,
         knightAttack2Tex,
         knightAttack3Tex,
         knightRunTex,
         knightShieldTex,
         knightRunningAttackTex,
         knightHurtTex,
         knightDeadTex,
         knightHangingTex,
         knightClimbingTex,
         knightRollingTex,
         knightElixirTex,
         potionTexture,
         knightJumpAttackTex
    };
}

SamuraiTextures AssetManager::getSamuraiTextures()
{
    return { 
        samuraiIdleTex,
        samuraiWalkTex,
        samuraiRunTex,
        samuraiJumpTex,
        samuraiAttack1Tex,
        samuraiAttack2Tex,
        samuraiAttack3Tex,
        samuraiSpecialTex,
        samuraiArrowTex,
        samuraiPullUpTex,
        samuraiDeadTex,
        samuraiHurtTex,
        samuraiRollTex,
        samuraiElixirTex
    };
}

BackgroundTextures AssetManager::getBackgroundTextures()
{
    return {
        loadingBackgroundTex,
        createServerBackgroundTex,
        singlePlayerBackgroundTex,
        serverListBackgroundTex,
        titleBackgroundTex,
        arenaPictureTex,
        howToPlayBackrgoundTex
    };
}

GUITextures AssetManager::getGUITextures()
{
    return {
        crownSpriteTex,
        inventoryTex,
        bannerTex
    };
}

WolfTextures AssetManager::getWolfTextures()
{
    return {
         wolfIdleTex,
         wolfWalkTex,
         wolfAttack1Tex,
         wolfAttack2Tex,
         wolfAttack3Tex,
         wolfDeathTex,
         wolfHurtTex,
         wolfSprintTex,
         wolfSprintAttackTex
    };
}

SkeletonTextures AssetManager::getSkeletonTextures()
{
    return {
        skeletonIdleTex,
        skeletonShotTex,
        skeletonArrowTex,
        skeletonHurtTex,
        skeletonDeadTex
    };
}

DragonTextures AssetManager::getDragonTextures()
{
    return {
        dragonIdleTex,
        dragonWalkTex,
        dragonAttackTex,
        dragonRiseTex,
        dragonFlightTex,
        dragonSpecialTex,
        dragonLandingTex,
        dragonHurtTex,
        dragonDeadTex
    };
}

WorldTextures AssetManager::getWorldTextures()
{
    return {
        heartTex,
        treesTex,
        rosebushTex,
        bushTex,
        tileSetTex
    };
}

MenuTextures AssetManager::getMenuTextures()
{
    return {
        menuBackgroundTex,
        woodenGuiTex,
        arenaBannerTex
    };
}

bool AssetManager::loadTexture(sf::Texture& texture, const string& path)
{
    if (!texture.loadFromFile(path))
    {
        cout << "Error loading " << path << endl;
        return false;
    }

    return true;
}
