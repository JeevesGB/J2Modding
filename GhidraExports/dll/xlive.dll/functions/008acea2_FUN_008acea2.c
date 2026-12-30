// FUN_008acea2 at 008acea2

undefined4 __fastcall FUN_008acea2(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x848);
  uVar2 = 0;
  if ((uVar1 < 2) || ((3 < uVar1 && ((uVar1 < 6 || (uVar1 == 0x11)))))) {
    uVar2 = 1;
  }
  return uVar2;
}

