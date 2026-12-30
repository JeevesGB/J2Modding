// FUN_0093d623 at 0093d623

undefined4 FUN_0093d623(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*param_3 == 3) {
    iVar2 = FUN_00953a20(param_2);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0xe8) = param_3[1];
      FUN_0095a735();
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0x80070057;
  }
  return uVar1;
}

