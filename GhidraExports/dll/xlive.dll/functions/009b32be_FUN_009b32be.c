// FUN_009b32be at 009b32be

undefined2 __fastcall FUN_009b32be(int param_1)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + 0x304);
  if (((int *)*piVar1 != piVar1) &&
     (iVar3 = (int)(short)(*(short *)(param_1 + 0x274) -
                          *(short *)((-(uint)((int *)*piVar1 != piVar1) & (uint)*piVar1) + 0x130)),
     0 < iVar3)) {
    uVar2 = FUN_009b28b9(iVar3);
    return uVar2;
  }
  return 0;
}

