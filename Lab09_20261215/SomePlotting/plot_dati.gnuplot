# plot_dati.gnuplot

set xlabel 'Tempo'
set ylabel 'Posizione'
set title 'Rilevazioni'
set grid

# Parametri della retta
m = 3.19563
q = 1.25389

# Plotta
plot 'rilevazioni.dat' using 1:2:(0.8) with yerrorbars title 'Dati', \
     m*x + q with lines title 'Retta'

pause -1