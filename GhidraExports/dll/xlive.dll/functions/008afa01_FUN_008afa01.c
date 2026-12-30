// FUN_008afa01 at 008afa01

int __thiscall FUN_008afa01(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  void *_Dst;
  undefined4 uVar3;
  undefined4 local_8;
  
  *param_3 = 0;
  local_8 = 0;
  if (*param_2 == *(int *)(param_1 + 0x5c)) {
    FUN_008af4b5();
  }
  else if (*param_2 == *(int *)(param_1 + 0x54)) {
    if (*(int *)(param_1 + 0x28) == 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x14) + 8) = *(undefined4 *)(*(int *)(param_1 + 8) + 0x830)
      ;
      uVar2 = FUN_008a362d(0x16e);
      *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc) = uVar2;
      uVar2 = FUN_008a362d(0x10);
      *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x10) = uVar2;
      *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x14) = 2;
      iVar1 = *(int *)(param_1 + 0x14);
      uVar3 = 0;
      *(undefined4 *)(iVar1 + 0x28) = 0;
      *(undefined4 *)(iVar1 + 0x24) = 0;
      uVar2 = FUN_008a362d(0x194);
      FUN_009c9f7a(uVar2,uVar3);
      uVar3 = 0;
      uVar2 = FUN_008a362d(0x15d);
      FUN_009c9f7a(uVar2,uVar3);
      local_8 = FUN_009ca065();
      if (-1 < local_8) {
        *(undefined4 *)(param_1 + 0x10) = 4;
      }
    }
    else {
      _Dst = (void *)(*(int *)(param_1 + 8) + 0xc0);
      memset(_Dst,0,0x704);
      FUN_008a8014(*(undefined4 *)(param_1 + 4),0,_Dst,0,0);
    }
    *param_3 = 1;
  }
  return local_8;
}

