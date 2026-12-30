// FUN_0050e7b8 at 0050e7b8

void __fastcall FUN_0050e7b8(char *param_1)

{
  int in_EAX;
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  char *pcVar4;
  
  iVar1 = __stricmp(*(char **)(*(int *)(**(int **)(DAT_007a08e8 + 0x39c) +
                                       *(int *)(*(int *)((*(int **)(DAT_007a08e8 + 0x39c))[4] +
                                                        *(char *)(in_EAX + 0x68) * 4) + 0x20) * 4) +
                              4),"Germany");
  if (iVar1 == 0) {
    FUN_005700f0(param_1,"_Alps");
    return;
  }
  iVar1 = __stricmp(*(char **)(*(int *)(**(int **)(DAT_007a08e8 + 0x39c) +
                                       *(int *)(*(int *)((*(int **)(DAT_007a08e8 + 0x39c))[4] +
                                                        *(char *)(in_EAX + 0x68) * 4) + 0x20) * 4) +
                              4),"Italy");
  if (iVar1 == 0) {
    pcVar2 = param_1 + -1;
    do {
      pcVar4 = pcVar2 + 1;
      pcVar2 = pcVar2 + 1;
    } while (*pcVar4 != '\0');
    puVar3 = &DAT_00728960;
  }
  else {
    iVar1 = __stricmp(*(char **)(*(int *)(**(int **)(DAT_007a08e8 + 0x39c) +
                                         *(int *)(*(int *)((*(int **)(DAT_007a08e8 + 0x39c))[4] +
                                                          *(char *)(in_EAX + 0x68) * 4) + 0x20) * 4)
                                + 4),"Japan");
    if (iVar1 == 0) {
      pcVar2 = param_1 + -1;
      do {
        pcVar4 = pcVar2 + 1;
        pcVar2 = pcVar2 + 1;
      } while (*pcVar4 != '\0');
      puVar3 = &DAT_00728968;
    }
    else {
      iVar1 = __stricmp(*(char **)(*(int *)(**(int **)(DAT_007a08e8 + 0x39c) +
                                           *(int *)(*(int *)((*(int **)(DAT_007a08e8 + 0x39c))[4] +
                                                            *(char *)(in_EAX + 0x68) * 4) + 0x20) *
                                           4) + 4),"UK");
      if (iVar1 == 0) {
        pcVar2 = param_1 + -1;
        do {
          pcVar4 = pcVar2;
          pcVar2 = pcVar4 + 1;
        } while (pcVar4[1] != '\0');
        builtin_strncpy(pcVar4 + 1,"_UK",4);
        return;
      }
      iVar1 = __stricmp(*(char **)(*(int *)(**(int **)(DAT_007a08e8 + 0x39c) +
                                           *(int *)(*(int *)((*(int **)(DAT_007a08e8 + 0x39c))[4] +
                                                            *(char *)(in_EAX + 0x68) * 4) + 0x20) *
                                           4) + 4),"USA");
      if (iVar1 == 0) {
        pcVar2 = param_1 + -1;
        do {
          pcVar4 = pcVar2 + 1;
          pcVar2 = pcVar2 + 1;
        } while (*pcVar4 != '\0');
        puVar3 = &DAT_00728974;
      }
      else {
        iVar1 = __stricmp(*(char **)(*(int *)(**(int **)(DAT_007a08e8 + 0x39c) +
                                             *(int *)(*(int *)((*(int **)(DAT_007a08e8 + 0x39c))[4]
                                                              + *(char *)(in_EAX + 0x68) * 4) + 0x20
                                                     ) * 4) + 4),"Australia");
        if (iVar1 == 0) {
          pcVar2 = param_1 + -1;
          do {
            pcVar4 = pcVar2 + 1;
            pcVar2 = pcVar2 + 1;
          } while (*pcVar4 != '\0');
          puVar3 = &DAT_0072897c;
        }
        else {
          iVar1 = __stricmp(*(char **)(*(int *)(**(int **)(DAT_007a08e8 + 0x39c) +
                                               *(int *)(*(int *)((*(int **)(DAT_007a08e8 + 0x39c))
                                                                 [4] + *(char *)(in_EAX + 0x68) * 4)
                                                       + 0x20) * 4) + 4),"FRANCE");
          if (iVar1 != 0) {
            return;
          }
          pcVar2 = param_1 + -1;
          do {
            pcVar4 = pcVar2 + 1;
            pcVar2 = pcVar2 + 1;
          } while (*pcVar4 != '\0');
          puVar3 = &DAT_00728984;
        }
      }
    }
  }
  *(undefined4 *)pcVar2 = *puVar3;
  pcVar2[4] = *(char *)(puVar3 + 1);
  return;
}

