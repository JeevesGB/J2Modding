// FUN_00546c70 at 00546c70

undefined4 FUN_00546c70(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 local_8;
  
  iVar1 = param_1;
  *(undefined4 *)(param_1 + 0x30) = param_2;
  *(undefined4 *)(param_1 + 0x34) = param_3;
  uVar2 = *(uint *)(param_1 + 8) & 0x1f;
  local_8 = 0;
  if (uVar2 == 1) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    FUN_00545c5b(param_1);
  }
  else if (uVar2 == 2) {
    *(undefined4 *)(param_1 + 0x10) = 0x1000;
    InterlockedIncrement((LONG *)(param_1 + 4));
    local_8 = FUN_00546b54(*(uint *)(iVar1 + 8) & 0xf80000 | 0x10000000,iVar1,0,&param_1);
  }
  else if (uVar2 == 4) {
    if ((*(uint *)(param_1 + 8) & 0x10000000) == 0) {
      *(undefined4 *)(param_1 + 0x10) = 0x10;
      FUN_00545904(param_1);
    }
    else {
      uVar2 = *(uint *)(param_1 + 0xc) & 0xfffffffd;
      InterlockedIncrement((LONG *)(uVar2 + 4));
      *(undefined4 *)(iVar1 + 0x10) = 0x1000;
      InterlockedIncrement((LONG *)(iVar1 + 4));
      FUN_00545521(iVar1);
      FUN_0054581b(uVar2);
    }
  }
  else if (uVar2 == 8) {
    *(undefined4 *)(param_1 + 0x10) = 0x1000;
    FUN_00545b02(param_1);
  }
  else if (uVar2 == 0x10) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    FUN_0054507d(param_1);
  }
  else {
    local_8 = 0x80004005;
  }
  return local_8;
}

