
#pragma once

#include "EnemyShip.h"

/** @brief Represents an enemy ship that is biological in nature. */
class BioEnemyArmored : public EnemyShip
{

public:

	/** @brief Creates a new instance of BioEnemyArmored. */
	BioEnemyArmored();
	virtual ~BioEnemyArmored() {}

	/** @brief Sets the texture that will be used to render the enemy ship.
		@param pTexture A pointer to the texture. */
	virtual void SetTexture(Texture* pTexture) { m_pTexture = pTexture; }

	/** @brief Updates the enemy ship.
		@param gameTime A reference to the game time object. */
	virtual void Update(const GameTime& gameTime);

	/** @brief Draws the enemy ship.
		@param spriteBatch A reference to the game's sprite batch, used for rendering. */
	virtual void Draw(SpriteBatch& spriteBatch);

	// This only applies to the armored enemy, which requires 2 hits to be destroyed. The first hit will turn it red, and the second destroys it.
	virtual void Hit(const float damage);


private:

	Texture* m_pTexture = nullptr;

	Color m_color = Color::WHITE;


};