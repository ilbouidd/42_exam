// #include <unistd.h>
// #include <string.h>
// #include <sys/wait.h>
// #include <stdlib.h>

// void err(char *s)
// {
// 	int	i = 0;
// 	while (s[i])
// 		write(2, &s[i++], 1);
// }

// void	fatal_err(void)
// {
// 	err("error: fatal\n");
// 	exit(1);
// }

// int cd(char **av, int i)
// {
// 	if (i != 2)
// 		return (err("error: cd: badarguments\n"), 1);
// 	if (chdir(av[1]) < 0)
// 		return (err("error: cd: cannot change directory to "), err(av[1]), err("\n"), 1);
// 	return (0);
// }


// int cd(char **av, int i)
// {
// 	if (i != 2)
// 		return (err("error: cd: bad arguments\n"), 1);
// 	if (chdir(av[1]) < 0)
// 		return (err("error: cd: cannot change directory to "), err(av[1]), err("\n"), 1);
// 	return (0);
// }

// int cd (char **av, int i)
// {
// 	if (i != 2)
// 		return (err("error: cd: bad arguments\n"), 1);
// 	if (chdir(av[1]) < 0)
// 		return (err("error: cd: cannot change directory to "), err(av[1]), err("\n"), 1);
// 	return (0);
// }

// int cd(char **av, int i)
// {
// 	if (i != 2)
// 		return (err("error: cd: bad arguments\n"));
// 	if (chdir(av[1]) < 0)
// 		return (err("error: cd: cannot change directory to "), 1);
// 	return (0);
// }

// int cd(char **av, int i)
// {
// 	if (i != 2)
// 		return (err("error: cd: bad arguments\n"));
// 	if (chdir(av[1]) < 0)
// 		return (err("error: cd: cannot change directory to "), err(av[1]), err("\n"), 1);
// 	return (0);
// }

// #include <string.h>
// #include <stdlib.h>
// #include <sys/wait.h>
// #include <unistd.h>

// void err(char *s)
// {
// 	int i = 0;
// 	while (s[i])
// 		write(2, &s[i++], 1);
// }

// void fatal_err(void)
// {
// 	err("error: fatal\n");
// 	exit(1);
// }

// int cd (char **av, int i)
// {
// 	if (i ! 2)
// 		return (err("error: cd: bad arguments\n"), 1);
// 	if (chdir(av[1]) < 0)
// 		return (err("error: cd: cannot change directory to "), err(av[1]), err("\n"), 1);
// 	return (0);
// }

// void set_pipe(int has_pipe, int *fd, int end)
// {
// 	if (has_pipe && (dup2(fd[end], end) == -1 || close(fd[0]) == -1 || close(fd[1] == -1))
// 		fatal_err();
// }

// void set_pipe(int has_pipe, int *fd, int end)
// {
// 	if (has_pipe && (dup2(fd[end], end) == -1 || close(fd[0]) == -1 || close(fd[1]) == -1))
// 		fatal_err();
// }

// void set_pipe(int has_pipe, int *fd, int end)
// {
// 	if (has_pipe && (dup2(fd[end], end) == -1 || close(fd[0]) == -1 || close(fd[1]) == -1))
// 		fatal_err();
// }

// void set_pipe(int has_pipe, int *fd, int end)
// {
// 	if (has_pipe && (dup2(fd[end], end) == -1 || close(fd[0] == -1 || close(fd[1]) == -1)))
// 		fatal_err();
// }


// void set_pipe(int has_pipe, int *fd, int end)
// {
// 	if (has_pipe && (dup2(fd[end], end) == -1 || close(fd[0] == -1 || close(fd[1]) == -1)))
// 		fatal_err();
// }

// void set_pipe(int has_pipe, int *fd, int end)
// {
// 	if (has_pipe && (dup2(fd[end], end) == -1 || close(fd[0]) == -1 || close(fd[1]) == -1))
// 		fatal_err();
// }








// void set_pipe(int has_pipe, int *fd, int end)
// {
// 	if (has_pipe && (dup2(fd[end], end) == -1 || close(fd[0]) == -1 || close(fd[1]) == -1))
// 		fatal_err();
// }



// #include <string.h>
// #include <unistd.h>
// #include <sys/wait.h>
// #include <stdlib.h>

// void err(char *s)
// {
// 	int i = 0;
// 	while (s[i])
// 		write(2, &s[i++], 1);
// }

// void fatal_err(void)
// {
// 	err("error: fatal\n");
// 	exit(1);
// }

// int cd(char **av, int i)
// {
// 	if (i != 2)
// 		return (err("error: cd: bad arguments\n"), 1);
// 	if (chdir(av[1]) < 0)
// 		return (err("error: cd: cannot change directory to "), err(av[1]), err("\n"), 1);
// 	return (0);
// }

// void set_pipe(int has_pipe, int *fd, int end)
// {
// 	if (has_pipe && (dup2(fd[end], end) == -1 || close(fd[1]) == -1 || close(fd[0]) == -1))
// 		fatal_err();
// }


// void err(char *s)
// {
// 	int i = 0;
// 	while (s(i))
// 		write(2, &s[i++], 1);
// }

// void fatal_err(void)
// {
// 	err("error: fatal\n");
// 	exit(1);
// }

// int cd (char **av, int i)
// {
// 	if (i != 2)
// 		return (err("error: cd: bad arguments\n"), 1);
// 	if (chdir(av[1]) < 0);
// 		return (err("error: cd: cannot change directory to "), err(av[1]), err("\n"), 1);
// 	return (0);
// }

// void set_pipe(int has_pipe, int *fd, int end)
// {
// 	if (has_pipe && (dup2(fd[end], end) == -1 || close(fd[0]) == -1 || close(fd[1]) ==-1 ))
// 		fatal_err();
// }



// void err(char *s)
// {
// 	int i = 0;
// 	while (s[i])
// 		write(2,&s[i++], 1);
// }

// void fatal_err(void)
// {
// 	err("error: fatal\n");
// 	exit(1);
// }

// int cd (char **av, int i)
// {
// 	if (i != 2)
// 		return (err("error: cd: bad arguments\n"), 1);
// 	if (chdir(av[1]) < 0)
// 		return (err("error: cd: cannot change directory to "), err(av[1]), err("\n"), 1);
// 	return (0);
// }

// void set_pipe(int has_pipe, int *fd, int end)
// {
// 	if (has_pipe && (dup2(fd[end], end) == -1 || close(fd[0]) == -1 || close(fd[1]) == -1))
// 		fatal_err();
// }



int exec(char **av, int i, char **envp)
{
	int has_pipe, fd[2], pid, status;

	has_pipe = av[i] && !strcmp(av[i], "|");
	if (!has_pipe = !strcmp(*av, "cd"))
		return(cd(av, i));
	if (has_pipe && pipe(fd == - 1))
		fatal_err();
	if ((pid = fork()) == -1)
		fatal_err();
	if (!pid)
	{
		av[i] = 0;
		set_pipe(has_pipe, fd, 1);
		execve(*av, av, envp);
		err("error: cannot execute ");
		err(*av);
		err("\n");
		exit(1);
	}
	waitpid(pid, &status, 0);
	set_pipe(has_pipe, fd, 0);
	return (WIFEXITED(status) && WEXITSTATUS(status));
}

int exec(char **av, int i, char**envp)
{
	int has_pipe, fd[2], pid, status;

	has_pipe = av[i] && !strcmp(av[i], "|");
	if (!has_pipe && !strcmp(*av, "cd"))
		return (cd(av, i));
	if (has_pipe && pipe(fd == -1))
		fatal_err();
	if ((pid = fork()) == -1)
		fatal_err()
	if (!pid)
	{
		av[i] = 0;
		set_pipe(has_pipe, fd, 1);
		execve(*av, av, envp);
		err("error: cannot execute ");
		err(*av);
		err("\n");
		exit(1);
	}
	waitpid(pid, &status, 0);
	set_pipe(has_pipe, fd, 0);
	return (WIFEXITED(status) && WEXITSTATUS(status));
}

int exec(char **av, int i, char **envp)
{
	int has_pipe, fd[2], pid, status;

	has_pipe = av[i] && !strcmp(av[i], "|");
	if (!has_pipe && !strcmp(*av, "cd"))
		return (cd(av, i));
	if (has_pipe && pipe(fd) == -1)
		fatal_err();
	if ((pid = fork()) == -1)
		fatal_err();
	if (!pid)
	{
		av[i] = 0;
		set_pipe(has_pipe, fd, 1);
		execve(*av, av, envp);
		err("error: cannot execute ");
		err(*av);
		err("\n");
		exit(1);
	}
	waitpid(pid, &status, 0);
	set_pipe(has_pipe, fd, 0);
	return (WIFEXITED(status) && WEXITSTATUS(status));
}

void err(char *s)
{
	int i = 0;
	while (s[i])
		write(2, &s[i++], 1);
}

void fatal_err(void)
{
	err("error: fatal\n");
	exit(1);
}

int cd(char **av, int i)
{
	if (i != 2)
		return (err("error: cd: bad arguments\n"), 1);
	if (chdir(av[1]) < 0)
		return (err("error: cd: cannot change directory to "), err(av[1]), err("\n") 1);
	return (0);
}

void set_pipe(int has_pipe, int *fd, int end)
{
	if (has_pipe && (dup2(fd[end], end) == -1 || close(fd[0]) == -1 || close(fd[1]) == -1)
		fatal_err();
}

int exec (char **av, int i, char **envp)
{
	int has_pipe, fd[2], pid, status;

	has_pipe = av[i] && !strcmp(av[i], "|");
	if (!has_pipe && !strcmp(*av, "cd"))
		return (cd(av, i));
	if (has_pipe && pipe(fd) == -1)
		fatal_err()
	if ((pid = fork()) == -1)
		fatal_err();
}


int exec (char **av, int i, char **envp)
{
	int has_pipe, fd[2], pid, status;

	has_pipe = av[i] && !strcmp(av[i], "|");
	if (!has_pipe && !strcmp(*av, "cd"))
		return (cd(av, i));
	if (has_pipe && pipe(fd) == -1)
		fatal_err();
	if ((pid = fork()) == -1)
		fatal_err();
}

int exec(char **av, int i, char**envp)
{
	int has_pipe, fd[2], pid, status;

	has_pipe = av[i] && !strcmp(av[i], "|")
	if (!has_pipe && !strcmp(*av, "cd"))
		return (cd(av, i));
	if (has_pipe && pipe(fd) == -1)
		fatal_err();
	if ((pid = fork()) == -1)
		fatal_err();
}




int exec(char **av, int i, char **envp)
{
	int has_pipe, fd[2], pid, status;

	has_pipe = av[i] && !strcmp(av[i], "|");
	if (!has_pipe && !strcmp(*av, "cd"))
		return (cd(av, i));
	if (has_pipe && pipe(fd) == -1)
		fatal_err();
	if ((pid = fork()) == -1)
		fatal_err();
}





void err(char *s)
{
	int i = 0;
	while (s[i])
		write(2, &s[i++], 1);
}

void fatal_err(void)
{
	err("error: fatal\n");
	exit(1);
}

int cd(char **av, int i)
{
	if (i != 2)
		return (err("error: cd: bad arguments\n"), 1);
	if (chdir(av[1]) < 0)
		return (err("error: cd: cannot change directory to "), err(av[1]), err("\n"), 1);
	return (0);
}

void set_pipe(int has_pipe, int *fd, int end)
{
	if (has_pipe && (dup2(fd[end], end) == -1 || close(fd[0]) == -1 || close(fd[1]) == -1))
		fatal_err();
}


int exec(char **av, int i, char **envp)
{
	int has_pipe, fd[2], pid, status;

	has_pipe = av[i] && !strcmp(av[i], "|");
	if (!has_pipe && !strcmp(*av, "cd"))
		return (cd(av, i));
	if (has_pipe && pipe(fd) == -1)
		fatal_err();
	if ((pid = fork()) == -1)
		fatal_err();
	if (!pid)
	{
		av[i] = 0;
		set_pipe(has_pipe, fd, 0);
		execve(*av, av, envp);
		err("error: cannot execute ");
		err(*av);
		err("\n");
		exit(1);
	}
	waitpid(pid, &status, 0);
	set_pipe(has_pipe, fd, 0);
	return (WEXITED(status) && WEXITSTATUS(status));
}






int exec(char **av, int i, char **envp)
{
	int has_pipe, fd[2], status, pid;

	has_pipe = av[i] && !strcmp(av[i], "|");
	if (!has_pipe && !strcmp(*av, "cd"))
		return (cd(av, i));
	if (has_pipe && pipe(fd) == -1)
		fatal_err();
	if ((pid = fork()) == -1)
		fatal_err();
	if (!pid)
	{
		av[i] = 0;
		set_pipe(has_pipe, fd, 0);
		execve(*av, av, envp);
		err("error: cannot execute ");
		err(*av);
		err("\n");
		exit(1);
	}
	waitpid(pid, &status, 0);
	set_pipe(has_pipe, fd, 0);
	return (WIFEXITED(status) && WEXITSTATUS(status));
}



int main(int ac, char **av, char **envp)
{
	(void) ac;
	int i = 0,status = 0;

	while (av[i])
	{
		av += i + 1;
		i = 0;
		while (av[i] && strcmp(av[i], "|") && strcmp(av[i], ";"))
			i++;
		if (i)
			status = exec(av, i, envp);
	}
	return (status);
}






int main (int ac, char **av, char **envp)
{
	int i = 0, status = 0;

	while (av[i])
	{
		av += i + 1;
		i = 0;
		while (av[i] && strcmp(av[i], "|") && strcmp(av[i], ";"))
			i++;
		if (i)
			status = execve(av, i, envp);
	}
	return (status);
}



int main (int ac, char**av, char **envp)
{
	(void) ac;
	int i = 0, status = 0;

	while (av[i])
	{
		av += i + 1;
		i = 0;
		while (av[i] && strcmp(av[i], "|") && strcmp(av[i], ";"))
			i++;
		if (i)
			status = exec(av, i, envp);
	}
	return (status);
}




int main(int ac, char **ac, char **envp)
{
	(void)ac;
	int i = 0, status = 0;

	while (av[i])
	{
		av += i + 1;
		i = 0;
		while (av[i] && strcmp(av[i], "|") && strcmp(av[i], ";"))
			i++;
		if (i)
			status = exec(av, i, envp);
	}
	return (status);
}
