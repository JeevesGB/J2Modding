// FUN_009304c7 at 009304c7

undefined4 FUN_009304c7(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined1 local_20 [28];
  
  puVar1 = (undefined4 *)FUN_00936e15(0x20);
  *param_2 = (int)puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0xfffffff8;
  }
  else {
    FUN_009303ec(param_1);
    *puVar1 = param_1;
    FUN_0093486a(local_20);
    FUN_0093472b(puVar1 + 1,local_20);
    uVar2 = 0;
  }
  return uVar2;
}

