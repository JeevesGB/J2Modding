// FUN_009b92dc at 009b92dc

void __fastcall FUN_009b92dc(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  puVar2 = param_1;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)((int)param_1 + 0x22) = 0;
  *(undefined2 *)(param_1 + 9) = 0xffff;
  return;
}

