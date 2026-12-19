#pragma once
#include "Animation.hpp"
#include "TextureHelper.h"
using namespace std;

class AssetManager
{
public:

    bool load();

    KnightTextures getKnightTextures();
    SamuraiTextures getSamuraiTextures();
    BackgroundTextures getBackgroundTextures();
    GUITextures getGUITextures();
    WolfTextures getWolfTextures();
    SkeletonTextures getSkeletonTextures();
    DragonTextures getDragonTextures();
    WorldTextures getWorldTextures();
    MenuTextures getMenuTextures();

private:

    bool loadTexture(sf::Texture& texture, const string& path);

    // Knight Texures
    sf::Texture knightIdleTex;
    sf::Texture knightWalkTex;
    sf::Texture knightJumpTex;
    sf::Texture knightAttack1Tex; 
    sf::Texture knightAttack2Tex; 
    sf::Texture knightAttack3Tex;
    sf::Texture knightRunTex; 
    sf::Texture knightShieldTex;  
    sf::Texture knightRunningAttackTex; 
    sf::Texture knightHurtTex;
    sf::Texture knightDeadTex;  
    sf::Texture knightHangingTex;  
    sf::Texture knightClimbingTex;   
    sf::Texture knightRollingTex;  
    sf::Texture knightElixirTex;  
    sf::Texture knightJumpAttackTex;
    sf::Texture potionTexture;
 
    // Samurai Textures
    sf::Texture samuraiIdleTex;
    sf::Texture samuraiWalkTex;
    sf::Texture samuraiRunTex;
    sf::Texture samuraiJumpTex; 
    sf::Texture samuraiAttack1Tex;   
    sf::Texture samuraiAttack2Tex;  
    sf::Texture samuraiAttack3Tex;  
    sf::Texture samuraiSpecialTex;
    sf::Texture samuraiArrowTex;   
    sf::Texture samuraiPullUpTex;
    sf::Texture samuraiDeadTex;
    sf::Texture samuraiHurtTex;
    sf::Texture samuraiRollTex;
    sf::Texture samuraiElixirTex;

    // Backgrounds
    sf::Texture loadingBackgroundTex;
    sf::Texture createServerBackgroundTex;
    sf::Texture singlePlayerBackgroundTex;
    sf::Texture serverListBackgroundTex;
    sf::Texture titleBackgroundTex;
    sf::Texture arenaPictureTex;
    sf::Texture howToPlayBackrgoundTex;

    // GUI Elements
    sf::Texture crownSpriteTex;
    sf::Texture inventoryTex;
    sf::Texture bannerTex;

    // Wolf Textures
    sf::Texture wolfIdleTex;
    sf::Texture wolfWalkTex;
    sf::Texture wolfAttack1Tex;
    sf::Texture wolfAttack2Tex;
    sf::Texture wolfAttack3Tex;
    sf::Texture wolfDeathTex;
    sf::Texture wolfHurtTex;
    sf::Texture wolfSprintTex;
    sf::Texture wolfSprintAttackTex;

    // Skeleton textures
    sf::Texture skeletonIdleTex;
    sf::Texture skeletonShotTex;
    sf::Texture skeletonArrowTex;
    sf::Texture skeletonHurtTex;
    sf::Texture skeletonDeadTex;

    // Dragon textures
    sf::Texture dragonIdleTex;
    sf::Texture dragonWalkTex;
    sf::Texture dragonAttackTex;
    sf::Texture dragonRiseTex;
    sf::Texture dragonFlightTex;
    sf::Texture dragonSpecialTex;
    sf::Texture dragonLandingTex;
    sf::Texture dragonHurtTex;
    sf::Texture dragonDeadTex;

    // World and menu textures
    sf::Texture heartTex;
    sf::Texture treesTex;
    sf::Texture rosebushTex;
    sf::Texture bushTex;
    sf::Texture tileSetTex;
    sf::Texture menuBackgroundTex;
    sf::Texture woodenGuiTex;
    sf::Texture arenaBannerTex;
};