import pandas as pd
import matplotlib.pyplot as plt

# 1. Lire le fichier CSV (avec le point-virgule)
df = pd.read_csv('occupation_fifo.csv', sep=';')

# 2. Convertir le temps en nanosecondes 
df['Temps_ns'] = df['Temps_ns'] / 1000


# On convertit les colonnes Pandas en listes Python standard pour éviter les plantages
temps = list(df['Temps_ns'])
occupation = list(df['Occupation'])

# 3. Dessiner la courbe avec les listes
plt.figure(figsize=(10, 6))
plt.plot(temps, occupation, marker='o', markersize=1, linestyle='-', color='blue')

# Titres et design
plt.title("Évolution de l'occupation de la FIFO", fontsize=14, fontweight='bold')
plt.xlabel("Temps de simulation (ns)", fontsize=12)
plt.ylabel(" ;;", fontsize=12)
plt.grid(True, linestyle='--', alpha=0.7)

# 4. Sauvegarder l'image
plt.tight_layout()
plt.savefig('courbe_finale.png', dpi=300)
print("Succès ! L'image 'courbe_finale.png' a été créée.")