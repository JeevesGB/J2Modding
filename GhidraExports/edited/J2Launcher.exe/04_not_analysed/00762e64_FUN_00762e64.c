// FUN_00762e64 at 00762e64

undefined4 FUN_00762e64(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*param_1 == *param_2) {
    if (*param_1 == 6) {
      iVar2 = FUN_0076b27f(*(undefined4 *)(param_2[3] + 0x10),*(undefined4 *)(param_1[3] + 0x10));
      if ((iVar2 == 0) &&
         (iVar2 = FUN_0076b27f(*(undefined4 *)(param_2[3] + 0x14),*(undefined4 *)(param_1[3] + 0x14)
                              ), iVar2 == 0)) {
        return 1;
      }
      uVar1 = 0;
    }
    else {
      uVar1 = 0xfffffffe;
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

