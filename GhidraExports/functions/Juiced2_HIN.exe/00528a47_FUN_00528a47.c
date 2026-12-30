// FUN_00528a47 at 00528a47

undefined4 FUN_00528a47(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x148);
  if (*(int *)(DAT_007a08e8 + 0x434) != 0) {
    iVar1 = FUN_004c219d();
    if (iVar1 == 0) {
      iVar1 = FUN_004c928a();
      if (iVar1 == 4) {
        iVar1 = FUN_00550d40();
        if (iVar1 != 0) {
          *(undefined4 *)(*(int *)(param_1 + 0xcc) + 0xbc) = 1;
          FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"SelEvent");
        }
      }
    }
  }
  if (iVar2 == 5) {
    FUN_0056a1a0("DIFFICULTYMODE",0);
    iVar2 = FUN_00555d30();
    DAT_007988e4 = (int)*(float *)(iVar2 + 0x10c);
    FUN_004c9588();
    FUN_004c941c();
  }
  else if (iVar2 == 0xc) {
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"career_hub");
  }
  return 1;
}

