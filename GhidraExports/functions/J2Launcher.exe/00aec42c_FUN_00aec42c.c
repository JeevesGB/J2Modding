// FUN_00aec42c at 00aec42c

void FUN_00aec42c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  undefined1 local_104 [3];
  undefined1 local_101;
  
  FUN_00614746(local_104,0x100);
  iVar1 = FUN_00aec3a7();
  if (iVar1 == 0) {
    local_101 = 0;
    ppuVar3 = &PTR_DAT_00419dbc;
  }
  else {
    ppuVar3 = (undefined **)&DAT_00419dcc;
  }
  uVar2 = FUN_00aee3b7(ppuVar3);
  FUN_00af6714(local_104,uVar2);
  FUN_00aec2c5(param_1,local_104);
  return;
}

