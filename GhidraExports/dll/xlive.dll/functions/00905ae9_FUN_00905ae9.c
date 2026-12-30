// FUN_00905ae9 at 00905ae9

bool FUN_00905ae9(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  
  iVar1 = FUN_00904476(param_3,param_4,&param_4);
  bVar3 = false;
  if (iVar1 != 0) {
    uVar2 = *param_2;
    uVar2 = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
    *(uint *)(param_1 + 0xe4) = uVar2;
    *(uint *)(param_1 + 0xe8) = uVar2 + 1;
    *(undefined4 *)(param_1 + 0xe0) = param_4;
    if ((*(byte *)((int)param_2 + 9) & 0x10) == 0) {
      *(undefined1 *)(param_1 + 0xa0) = 3;
      iVar1 = FUN_0090599f(param_1,1);
    }
    else {
      iVar1 = FUN_009048e9(param_1,param_2);
      if (iVar1 == 0) {
        return false;
      }
      *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + 0x20000;
      iVar1 = 0;
    }
    bVar3 = -1 < iVar1;
  }
  return bVar3;
}

