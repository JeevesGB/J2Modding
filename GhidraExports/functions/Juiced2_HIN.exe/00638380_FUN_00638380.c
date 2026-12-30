// FUN_00638380 at 00638380

undefined4 __fastcall FUN_00638380(int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  char *local_4;
  
  piVar5 = (int *)**(int **)(param_1 + 0x30);
  if (piVar5 != *(int **)(param_1 + 0x30)) {
    do {
      pcVar4 = (char *)piVar5[2];
      *(char **)(param_1 + 0x38) = pcVar4;
      *(char **)(param_1 + 0x34) = pcVar4;
      cVar2 = *pcVar4;
      while (cVar2 != '\0') {
        cVar2 = **(char **)(param_1 + 0x38);
        if ((((cVar2 != ' ') && (cVar2 != '\t')) && (cVar2 != '\r')) && (cVar2 != '\n')) break;
        pcVar4 = *(char **)(param_1 + 0x38) + 1;
        *(char **)(param_1 + 0x38) = pcVar4;
        cVar2 = *pcVar4;
      }
      local_4 = *(char **)(param_1 + 0x38);
      if ((*local_4 != '\0') && (*local_4 != ';')) {
        do {
          cVar2 = **(char **)(param_1 + 0x38);
          if (((cVar2 == ' ') || ((cVar2 == '\t' || (cVar2 == '\r')))) || (cVar2 == '\n')) break;
          pcVar4 = *(char **)(param_1 + 0x38) + 1;
          *(char **)(param_1 + 0x38) = pcVar4;
        } while (*pcVar4 != '\0');
        *(undefined1 *)(param_1 + 0x3c) = **(undefined1 **)(param_1 + 0x38);
        **(undefined1 **)(param_1 + 0x38) = 0;
        piVar1 = (int *)(*(int *)(param_1 + 0x20) + 8);
        iVar3 = FUN_0059cea0(piVar1,&local_4);
        if ((iVar3 == *piVar1) || (*(code **)(iVar3 + 0x14) == (code *)0x0)) {
          FUN_004320d2();
        }
        else {
          iVar3 = (**(code **)(iVar3 + 0x14))(param_1);
          if (iVar3 == 0) {
            FUN_004320d2();
            return 0;
          }
        }
        **(undefined1 **)(param_1 + 0x38) = *(undefined1 *)(param_1 + 0x3c);
        if (*(int *)(param_1 + 0x28) != 0) {
          return 1;
        }
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)*(int *)(param_1 + 0x30));
  }
  return 1;
}

