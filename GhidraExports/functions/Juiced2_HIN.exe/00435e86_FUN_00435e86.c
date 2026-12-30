// FUN_00435e86 at 00435e86

undefined4 __thiscall FUN_00435e86(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xbc) = 1;
  iVar1 = FUN_0056a1a0("INSTRUCTION",0);
  if (iVar1 != 0) {
    FUN_00564870(iVar1,-1);
  }
  iVar1 = FUN_0056a1a0("TICKER",0);
  if (iVar1 != 0) {
    FUN_00564870(iVar1,-1);
  }
  if (*(int *)((int)this + 0x520) == 0) {
    FUN_0056a330("SELECTC");
    FUN_0056a330("SYMBOLS_TEXT");
  }
  iVar1 = FUN_0056a1a0("string",0);
  if (iVar1 != 0) {
    FUN_0047f22c(iVar1 + 0x5c);
  }
  iVar1 = FUN_0056a1a0("string_small",0);
  if (iVar1 != 0) {
    FUN_0047f22c(iVar1 + 0x5c);
  }
  piVar2 = (int *)FUN_0056a1a0("NAMEBOX",0);
  if (piVar2 == (int *)0x0) {
    *(undefined4 *)((int)this + 0x5c4) = 300;
  }
  else {
    uVar3 = FUN_005485e0(piVar2);
    *(undefined4 *)((int)this + 0x5c4) = uVar3;
  }
  *(undefined4 *)((int)this + 0x5a4) = 1;
  *(undefined4 *)((int)this + 0x5a8) = 0;
  *(undefined4 *)((int)this + 0x5ac) = 0;
  *(undefined4 *)((int)this + 0x5b0) = 0;
  FUN_00435a29((int)this);
  *(undefined4 *)((int)this + 0x5c0) = 0;
  *(undefined4 *)((int)this + 0x5b4) = 1;
  return 1;
}

