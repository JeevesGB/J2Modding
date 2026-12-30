// FUN_008723f8 at 008723f8

int * __fastcall FUN_008723f8(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_008714b1(1,0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = param_1;
  }
  *param_1 = (int)puVar1;
  return param_1;
}

