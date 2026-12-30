// FUN_009c8bde at 009c8bde

int __thiscall FUN_009c8bde(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_009c8afb();
  if (-1 < iVar1) {
    if ((undefined4 *)*param_2 == (undefined4 *)0x0) {
      memset((void *)(param_1 + 0x20),0,0x204);
    }
    else {
      puVar2 = (undefined4 *)*param_2;
      puVar3 = (undefined4 *)(param_1 + 0x20);
      for (iVar1 = 0x81; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      *param_2 = 0;
      FUN_0090f5b7(0x8000001);
      FUN_00949419();
      iVar1 = FUN_009425b1(*(undefined4 *)(param_1 + 4),extraout_ECX);
    }
  }
  return iVar1;
}

