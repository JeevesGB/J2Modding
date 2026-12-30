// FUN_0093d5da at 0093d5da

undefined4 FUN_0093d5da(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00953a20(param_2);
  if ((iVar1 == 0) || (*param_3 != 1)) {
    uVar2 = 0x80070057;
  }
  else {
    if (param_3[1] == 0) {
      *(uint *)(iVar1 + 0xf0) = *(uint *)(iVar1 + 0xf0) & 0xffffbfff;
      FUN_0095edd2();
    }
    else {
      *(uint *)(iVar1 + 0xf0) = *(uint *)(iVar1 + 0xf0) | 0x4000;
    }
    uVar2 = 0;
  }
  return uVar2;
}

