i got this idea from maze solving. 


void solver( the choosen argument) {
    if (achived or finded the result we wanna obtaijn ) {
        hit return to end the program
    } for (all the available options ) {
        try every where the procedign is av;;aible 
        if (only one path available then ) {
            move forward wiht solver(applying to this particular point)
        }
        if (two path are avalible then again start a loop andn move forwrad  makijng this machien state to be saved for further proessign ) {
            solver(applying here solver(appluijng again))
        }
    }  
}