// FUN_00974019 at 00974019

undefined4 __fastcall FUN_00974019(int param_1)

{
  u_short uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0x80004005;
  uVar1 = htons(*(u_short *)(param_1 + 0x2c));
  iVar2 = FUN_008ee0f8(2,uVar1);
  if (iVar2 < 0) {
    do {
      *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
      if (*(uint *)(param_1 + 0x50) <= *(uint *)(param_1 + 0x44)) {
        uVar3 = 0x80151918;
        break;
      }
      FUN_00973f74();
      uVar1 = htons(*(u_short *)(param_1 + 0x2c));
      iVar2 = FUN_008ee0f8(2,uVar1);
    } while (iVar2 < 0);
    if (iVar2 < 0) {
      return uVar3;
    }
  }
  return 0;
}

