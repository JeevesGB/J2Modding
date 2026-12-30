// FUN_008c0b54 at 008c0b54

bool FUN_008c0b54(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_8 [4];
  
  iVar1 = FUN_008c0a3d(local_8);
  if (iVar1 == 0) {
    FUN_00883e75(*param_1,0);
  }
  else {
    uVar2 = FUN_008c03cb();
    FUN_00883e75(*param_1,uVar2);
  }
  return iVar1 != 0;
}

