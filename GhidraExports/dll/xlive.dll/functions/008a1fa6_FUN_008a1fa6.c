// FUN_008a1fa6 at 008a1fa6

int __fastcall FUN_008a1fa6(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = 0;
  iVar4 = 1;
  for (; param_4 <= param_2; param_2 = param_2 + -1) {
    uVar2 = (uint)*(ushort *)(param_3 + param_2 * 2);
    uVar3 = uVar2 - 0x30;
    if (9 < uVar3) {
      if (uVar2 - 0x41 < 6) {
        uVar3 = uVar2 - 0x37;
      }
      else {
        uVar3 = uVar2;
        if (uVar2 - 0x61 < 6) {
          uVar3 = uVar2 - 0x57;
        }
      }
    }
    iVar1 = iVar1 + uVar3 * iVar4;
    iVar4 = iVar4 << 4;
  }
  return iVar1;
}

