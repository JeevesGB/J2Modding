// FUN_009b0117 at 009b0117

undefined4 * FUN_009b0117(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  if (param_1 == 5) {
    puVar1 = (undefined4 *)(*(code *)PTR_FUN_00a6b18c)(0x53455041,param_2 + 0xc);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[2] = 0;
      *puVar1 = 1;
      puVar1[1] = param_3;
      *(undefined1 *)(puVar1 + 3) = 5;
    }
  }
  else {
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}

