// FUN_0077863e at 0077863e

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0077863e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 local_a4 [80];
  undefined1 local_54 [76];
  undefined4 uStack_8;
  
  uStack_8 = 0x77864b;
  iVar3 = 0;
  iVar1 = FUN_00765e7c(param_2);
  if (0 < iVar1) {
    do {
      puVar2 = (undefined4 *)FUN_00765e8b(param_2,iVar3);
      FUN_0076bc1c(local_a4,0x50,*puVar2);
      FUN_0076bc1c(local_54,0x50,puVar2[1]);
      FUN_00777921(local_a4,local_54,&param_3);
      iVar3 = iVar3 + 1;
      iVar1 = FUN_00765e7c(param_2);
    } while (iVar3 < iVar1);
  }
  return param_3;
}

