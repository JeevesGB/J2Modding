// FUN_00693c00 at 00693c00

void FUN_00693c00(int *param_1)

{
  int *in_EAX;
  uint uVar1;
  int iVar2;
  
  in_EAX[1] = 0;
  *in_EAX = 0;
  in_EAX[2] = 0;
  FUN_00693c80((param_1[1] - *param_1) / 0xec);
  if (in_EAX[2] != 0) {
    uVar1 = 0;
    if (in_EAX[2] != 0) {
      iVar2 = 0;
      do {
        if ((undefined4 *)(*in_EAX + iVar2) != (undefined4 *)0x0) {
          FUN_00692b60((undefined4 *)(*in_EAX + iVar2),(undefined4 *)(*param_1 + iVar2));
        }
        uVar1 = uVar1 + 1;
        iVar2 = iVar2 + 0xec;
      } while (uVar1 < (uint)in_EAX[2]);
    }
    in_EAX[1] = in_EAX[2] * 0xec + *in_EAX;
  }
  return;
}

