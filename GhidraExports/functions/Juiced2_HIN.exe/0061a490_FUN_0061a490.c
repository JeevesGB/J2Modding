// FUN_0061a490 at 0061a490

undefined4 FUN_0061a490(char *param_1,int param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  int in_EAX;
  int iVar3;
  
  FUN_00619910();
  FUN_00619910();
  iVar3 = _strncmp(*(char **)(in_EAX + 4),")",1);
  if (iVar3 == 0) {
    FUN_00619820();
    FUN_00619650("mismatched \')\'");
  }
  while( true ) {
    pcVar2 = *(char **)(in_EAX + 4);
    cVar1 = *pcVar2;
    if ((cVar1 == '\0') || (iVar3 = FUN_00619800(in_EAX), iVar3 != 0)) break;
    switch(cVar1) {
    case '\t':
    case '\n':
    case '\r':
    case ' ':
    case '!':
    case '#':
    case '&':
    case '(':
    case ')':
    case ';':
    case '<':
    case '=':
    case '>':
    case '|':
      goto switchD_0061a506_caseD_9;
    case '/':
      if ((pcVar2[1] == '/') || (pcVar2[1] == '*')) goto switchD_0061a506_caseD_9;
    }
    if (param_1 == (char *)0x0) {
      *(char **)(in_EAX + 4) = pcVar2 + 1;
    }
    else {
      *param_1 = cVar1;
      param_1 = param_1 + 1;
      *(int *)(in_EAX + 4) = *(int *)(in_EAX + 4) + 1;
    }
    param_2 = param_2 + 1;
    if (param_3 + -1 <= param_2) {
      FUN_00619650("buffer overflow");
    }
  }
switchD_0061a506_caseD_9:
  if (param_1 != (char *)0x0) {
    *param_1 = '\0';
  }
  if ((*(int *)(in_EAX + 8) != 0) &&
     (*(uint *)(in_EAX + 4) < (uint)(*(int *)(in_EAX + 0x10) + *(int *)(in_EAX + 8)))) {
    return 1;
  }
  return 0;
}

