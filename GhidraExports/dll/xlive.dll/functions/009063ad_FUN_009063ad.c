// FUN_009063ad at 009063ad

undefined4 __thiscall FUN_009063ad(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if ((((param_3 == 0) && (2 < *(byte *)(param_2 + 0xa0))) &&
      ((*(short *)(param_2 + 0xa4) == 0 || (*(short *)(param_2 + 0xa6) != 0)))) &&
     (iVar2 = FUN_00905b6a(param_2,0x6000,0), -1 < iVar2)) {
    if (*(short *)(param_2 + 0xa4) == 0) {
      uVar3 = (uint)*(byte *)(*(int *)(param_2 + 8) * 0x40 + 0xa21 + param_1);
    }
    else {
      uVar3 = (uint)*(ushort *)(param_2 + 0xa6);
    }
    uVar4 = FUN_008fe61f(param_2 + 0x8c,uVar3 * 5);
    *(undefined4 *)(param_2 + 0xb8) = uVar4;
    uVar4 = 0;
  }
  else {
    if (*(int *)(param_2 + 0x80) == 0) {
      FUN_00905496(param_2,0);
      piVar1 = (int *)(*(int *)(param_2 + 8) * 0x40 + param_1 + 0x9f8);
      *piVar1 = *piVar1 - (uint)*(byte *)(param_2 + 0xa2);
    }
    else if ((*(uint *)(param_2 + 0x28) & 0x4000000) == 0) {
      FUN_00904ee4(param_2);
    }
    else {
      FUN_008f1bef(0xffffffff,0x6000);
    }
    FUN_008fe5bc(param_2 + 0x8c,0xffffffff);
    uVar4 = 1;
  }
  return uVar4;
}

