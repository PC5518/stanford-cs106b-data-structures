void solver(the_current_state) {

    // 1. THE BOUNCER
    if (achieved the result we want) {
        return SUCCESS;
    }

    // 2. THE CHOURAHA (Let the loop handle the number of paths!)
    for (every possible option/direction from here) {
        
        // Is this path a wall/dead-end? Skip it!
        if (path is blocked) continue; 

        // 3. DO (Make the choice / Leave a chalk mark)
        take_a_step_forward();
        
        // 4. RECURSE (Send the clone to explore this path)
        if ( solver(new_state) == SUCCESS ) {
            return SUCCESS; // The clone found the exit! We are done!
        }
        
        // 5. UNDO (The clone failed. Erase the chalk mark and try the next option in the loop!)
        step_backwards(); 
    }
    
    // 6. TOTAL FAILURE (We tried all options in the loop, nothing worked)
    return FAILURE;
}