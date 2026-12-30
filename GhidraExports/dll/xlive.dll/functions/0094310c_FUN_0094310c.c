// FUN_0094310c at 0094310c

undefined4 FUN_0094310c(undefined4 param_1,int param_2,int *param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  
  if ((param_2 == 0) || (*param_3 != 2)) {
    uVar2 = 0x80070057;
  }
  else {
    if (*(int *)(param_2 + 0x10) != 0) {
      puVar1 = (uint *)(*(int *)(param_2 + 0x10) + 0x84);
      *puVar1 = *puVar1 | 1;
    }
    uVar2 = FUN_0093fb56(param_3[1]);
  }
  return uVar2;
}

