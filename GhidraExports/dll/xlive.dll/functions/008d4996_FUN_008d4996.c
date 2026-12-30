// FUN_008d4996 at 008d4996

void FUN_008d4996(int *param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  
  uVar2 = (**(code **)(*param_1 + 0xc))();
  uVar1 = (**(code **)(*param_1 + 8))(uVar2);
  FUN_008d4824(uVar1,uVar2);
  return;
}

