// FUN_0096d7b0 at 0096d7b0

undefined4 FUN_0096d7b0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0096d6df(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    (**(code **)**(undefined4 **)(iVar1 + 4))(*(undefined4 **)(iVar1 + 4));
    uVar2 = *(undefined4 *)(iVar1 + 4);
  }
  return uVar2;
}

