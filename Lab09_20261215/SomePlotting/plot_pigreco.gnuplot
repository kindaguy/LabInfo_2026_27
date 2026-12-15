# plot_quadrante.gnuplot

set xlabel 'X'
set ylabel 'Y'
set title 'Quarto di Circonferenza e Quadrato'
set grid
set size ratio 1
set xrange [0:1.2]
set yrange [0:1.2]

set parametric
set trange [0:1]
R = 1

plot R*cos(t*pi/2), R*sin(t*pi/2) with lines lw 2 title 'Circonferenza', \
     t, 0 with lines lw 2 notitle, \
     1, t with lines lw 2 notitle, \
     1-t, 1 with lines lw 2 notitle, \
     0, 1-t with lines lw 2 notitle
     

unset parametric
pause -1