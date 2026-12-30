// FUN_0055880f at 0055880f

undefined4 FUN_0055880f(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  if (param_2 < 9) {
    iVar4 = 1;
    for (; -1 < param_2; param_2 = param_2 + -1) {
      uVar2 = (uint)*(ushort *)(param_1 + param_2 * 2);
      uVar3 = uVar2 - 0x30;
      if (9 < uVar3) {
        if (uVar2 - 0x41 < 6) {
          uVar3 = uVar2 - 0x37;
        }
        else {
          if (5 < uVar2 - 0x61) {
            return 0;
          }
          uVar3 = uVar2 - 0x57;
        }
      }
      iVar5 = iVar5 + uVar3 * iVar4;
      iVar4 = iVar4 << 4;
    }
    *param_3 = iVar5;
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

