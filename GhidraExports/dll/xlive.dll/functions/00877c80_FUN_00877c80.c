// FUN_00877c80 at 00877c80

int __thiscall FUN_00877c80(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = FUN_00875ebc();
  if (((*param_2 == 0x3e9) && (*(int *)(param_1 + 0x78) != 0x3e5)) &&
     (*(int *)(param_1 + 0xa4) != 0x3e5)) {
    iVar3 = FUN_005384ef((int *)(param_1 + 0x78),0,0);
    if (iVar3 != 0) {
      *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(iVar1 + 0x68);
      uVar2 = *(undefined4 *)(iVar1 + 0x6c);
      *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 3;
      *(undefined4 *)(param_1 + 0x9c) = uVar2;
      *(undefined4 *)(param_1 + 0x94) = 0;
    }
    iVar3 = FUN_005384ef(param_1 + 0xa4,param_1 + 0x4d50,0);
    if (iVar3 != 0x12) {
      GetLastError();
    }
    Ordinal_5251(*(undefined4 *)(param_1 + 0x4d54));
    *(undefined4 *)(param_1 + 0x4d54) = 0;
    uVar2 = FUN_008777c3(*(undefined4 *)(iVar1 + 0x68),*(undefined4 *)(iVar1 + 0x6c));
    *(undefined **)(param_1 + 0x68) = &DAT_00a69220;
    *(undefined4 *)(param_1 + 0x6c) = 3;
    iVar3 = FUN_0087935f();
    if (-1 < iVar3) {
      iVar3 = FUN_00877a12(uVar2);
      if (-1 < iVar3) {
        iVar3 = FUN_0094a4af(*(undefined4 *)(param_1 + 4),0x3e9);
        if (-1 < iVar3) {
          iVar3 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x4d5c),0);
        }
      }
    }
  }
  return iVar3;
}

