// FUN_00692f10 at 00692f10

void FUN_00692f10(int *param_1)

{
  int *in_EAX;
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  in_EAX[1] = 0;
  *in_EAX = 0;
  in_EAX[2] = 0;
  FUN_00692f90((param_1[1] - *param_1) / 0x130);
  if (in_EAX[2] != 0) {
    uVar2 = 0;
    if (in_EAX[2] != 0) {
      do {
        if (*in_EAX + iVar1 != 0) {
          FUN_0067daa0((undefined4 *)(*param_1 + iVar1));
        }
        uVar2 = uVar2 + 1;
        iVar1 = iVar1 + 0x130;
      } while (uVar2 < (uint)in_EAX[2]);
    }
    in_EAX[1] = in_EAX[2] * 0x130 + *in_EAX;
  }
  return;
}

