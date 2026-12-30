// FUN_009ba024 at 009ba024

void __thiscall FUN_009ba024(int *param_1,int param_2,int *param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = (int)param_3;
  if (*param_1 == 0) {
    *param_1 = (int)param_3;
    param_1[1] = (int)param_3;
    param_1[2] = (int)param_3;
  }
  else {
    iVar3 = param_1[2];
    if (((iVar3 == 0) || (param_2 != iVar3 + (uint)*(byte *)(iVar3 + 3) * -8 + -0x30)) ||
       (*(byte *)((int)param_3 + 3) <= *(byte *)(iVar3 + 3))) {
      iVar3 = param_1[1];
      param_1[2] = (int)param_3;
      sVar1 = *(short *)(param_2 + 0x138);
      if ((ushort)(*(short *)(iVar3 + (0x21 - (uint)*(byte *)(iVar3 + 3)) * 8) - sVar1) < 0x8000) {
        iVar3 = *param_1;
        param_3 = param_1;
        while (iVar4 = iVar3 - ((uint)*(byte *)(iVar3 + 3) * 8 + 0x30),
              0x7fff < (ushort)(*(short *)(iVar4 + 0x138) - sVar1)) {
          param_3 = (int *)(iVar3 + 4);
          iVar3 = *param_3;
          sVar1 = *(short *)(param_2 + 0x138);
        }
        if (iVar4 != param_2) {
          *param_3 = iVar2;
          *(int *)(iVar2 + 4) = iVar3;
          return;
        }
        if (*(byte *)(iVar3 + 3) < *(byte *)(iVar2 + 3)) {
          do {
            iVar4 = iVar3;
            if (*(byte *)(iVar4 + 2) == 0) {
              *(char *)(iVar4 + 2) = (char)(iVar2 - iVar4 >> 3);
              return;
            }
            iVar3 = iVar4 + (uint)*(byte *)(iVar4 + 2) * 8;
          } while (*(byte *)(iVar3 + 3) < *(byte *)(iVar2 + 3));
          if (iVar4 != 0) {
            *(char *)(iVar4 + 2) = (char)(iVar2 - iVar4 >> 3);
            *(char *)(iVar2 + 2) = (char)(iVar3 - iVar2 >> 3);
            return;
          }
        }
        *(char *)(iVar2 + 2) = (char)(iVar3 - iVar2 >> 3);
        *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(iVar3 + 4);
        *(undefined4 *)(iVar3 + 4) = 0;
        if (iVar3 == *param_1) {
          *param_1 = iVar2;
        }
        if (iVar3 != param_1[1]) {
          return;
        }
      }
      else {
        *(int **)(iVar3 + 4) = param_3;
      }
      param_1[1] = iVar2;
    }
    else {
      *(char *)(iVar3 + 2) = (char)((int)param_3 - iVar3 >> 3);
      param_1[2] = (int)param_3;
    }
  }
  return;
}

