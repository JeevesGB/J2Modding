// FUN_008ef1ad at 008ef1ad

undefined4 __fastcall FUN_008ef1ad(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 8) & 7;
  if ((uVar1 != 3) && (uVar1 != 6)) {
    return 0;
  }
  return 1;
}

