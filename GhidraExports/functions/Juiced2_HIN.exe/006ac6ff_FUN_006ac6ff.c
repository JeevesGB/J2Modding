// FUN_006ac6ff at 006ac6ff

longlong __fastcall FUN_006ac6ff(int param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_006ac6f3();
  return lVar1 + CONCAT44((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x20)) -
                          (uint)(*(uint *)(param_1 + 0x14) < *(uint *)(param_1 + 0x1c)),
                          *(uint *)(param_1 + 0x14) - *(uint *)(param_1 + 0x1c));
}

