import numpy as np
import matplotlib.pyplot as plt

# Leggi i dati dal file
dati = np.loadtxt('rilevazioni.dat', skiprows=2)
x = dati[:, 0]
y = dati[:, 1]

# Parametri della retta
m = 3.19563  # coefficiente angolare
q = 1.25389  # intercetta

# Genera la retta
x_retta = np.array([x.min(), x.max()])
y_retta = m * x_retta + q

# Disegna
plt.figure(figsize=(10, 6))
plt.scatter(x, y, label='Dati', s=50, color='blue')
plt.plot(x_retta, y_retta, 'r-', label=f'Retta: y = {m}x + {q}', linewidth=2)

plt.xlabel('Tempo')
plt.ylabel('Posizione')
plt.title('Dati e Retta di Regressione')
plt.legend()
plt.grid(True)
plt.show()
