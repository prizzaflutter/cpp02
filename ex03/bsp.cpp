#include "Point.hpp"

Fixed traingleArea(Point const& p1, Point  const& p2, Point const& p3){
    Fixed x1 = p1.getX();
    Fixed y1 = p1.getY();

    Fixed x2 = p2.getX();
    Fixed y2 = p2.getY();

    Fixed x3 = p3.getX();
    Fixed y3 = p3.getY();

    Fixed  delta = (x1 * (y2 - y3)) + (( x2 * (y3 - y1))) + (x3 * (y1 - y2));
    if (delta < Fixed(0))
        delta = delta * Fixed(-1);
    Fixed area = delta / Fixed(2);
    return area;
}

bool bsp(Point const a, Point const b, Point const c, Point const point)
{
    Fixed ABCarea  = traingleArea(a, b, c);
    if (ABCarea == Fixed(0))
        return false; 

    Fixed PABarea = traingleArea(point, a, b);
    Fixed PBCarea = traingleArea(point, b, c);
    Fixed PCAarea = traingleArea(point, c, a);

    if (PABarea == Fixed(0) || PBCarea == Fixed(0) || PCAarea == Fixed(0))
        return false;
    
    Fixed totalArea = PABarea + PBCarea + PCAarea;

    return (totalArea == ABCarea);
}