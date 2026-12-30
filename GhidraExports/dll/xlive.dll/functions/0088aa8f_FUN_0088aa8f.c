// FUN_0088aa8f at 0088aa8f

int __thiscall FUN_0088aa8f(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 local_14 [4];
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  local_c = 0;
  uVar1 = FUN_00889e93(*(undefined4 *)(param_1 + 4));
  iVar2 = FUN_0088a4c0(uVar1);
  if (iVar2 != 0) {
    local_8 = 0;
    local_10 = FUN_0088a4dd(iVar2);
    iVar3 = FUN_0087fa74(1,0,&local_8);
    if (-1 < iVar3) {
      local_c = FUN_0093e5b3(local_8,local_14);
      if (-1 < local_c) {
        FUN_008898d6(local_10,iVar2);
      }
    }
  }
  *param_3 = 1;
  return local_c;
}

