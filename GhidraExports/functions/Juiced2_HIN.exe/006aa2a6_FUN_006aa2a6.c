// FUN_006aa2a6 at 006aa2a6

undefined1 __fastcall FUN_006aa2a6(void *param_1)

{
  undefined1 uVar1;
  bool bVar2;
  undefined3 extraout_var;
  int extraout_EDX;
  
  bVar2 = FUN_006aa145(param_1,1);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    return 0;
  }
  uVar1 = *(undefined1 *)(*(int *)(extraout_EDX + 0x20) + *(int *)(extraout_EDX + 0x1c));
  *(int *)(extraout_EDX + 0x20) = *(int *)(extraout_EDX + 0x20) + 1;
  return uVar1;
}

