// FUN_00873f2d at 00873f2d

int FUN_00873f2d(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = (undefined4 *)(param_1 + 8);
  iVar3 = (**(code **)(*(int *)*puVar1 + 8))((int *)*puVar1);
  if (iVar3 == 0) {
    FUN_008733c7(&local_c,puVar1);
    FUN_00872337(DAT_00a78eec,&DAT_00a78ed4);
    cVar2 = FUN_008712bf(local_14);
    if (cVar2 == '\0') {
      FUN_0087362a(local_14,local_c,local_8);
    }
    *puVar1 = 0;
    FUN_005431b5(param_1);
  }
  return iVar3;
}

