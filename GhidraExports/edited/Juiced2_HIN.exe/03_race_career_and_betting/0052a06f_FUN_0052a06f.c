// FUN_0052a06f at 0052a06f

undefined4 FUN_0052a06f(int param_1)

{
  int iVar1;
  int iVar2;
  void *this;
  
  if (*(int *)(param_1 + 0x148) == 5) {
    iVar1 = FUN_0056a1a0("Menu",0);
    iVar2 = DAT_007a08e8;
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x1c4) == 1) {
        DAT_007a09f8 = (uint)(DAT_007a09f4 != 0);
      }
      else {
        DAT_007a09f8 = 0;
      }
      *(undefined4 *)(DAT_007a08e8 + 0x418) = 1;
      FUN_00409c57(iVar2);
      FUN_0054fe70(0);
      iVar2 = FUN_00516b31(-1);
      *(undefined4 *)(iVar2 + 0x960) = 0;
      FUN_005520a0(0,0);
      FUN_004152a3(this,"MainToCareer",1,0,0);
      FUN_004f8ad8(*(void **)(DAT_007a08e8 + 0x3a0),"net2_customRaceHub",0xf,DAT_0078b7c4);
    }
  }
  else if (*(int *)(param_1 + 0x148) == 0xc) {
    FUN_0054f660(*(int *)(param_1 + 0xcc),"menu",0);
  }
  return 1;
}

