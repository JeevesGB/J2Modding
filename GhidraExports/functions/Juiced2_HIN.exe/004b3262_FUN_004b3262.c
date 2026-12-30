// FUN_004b3262 at 004b3262

undefined4 FUN_004b3262(int param_1)

{
  int iVar1;
  int iVar2;
  void *this;
  int local_18 [5];
  
  iVar2 = *(int *)(DAT_007a08e8 + 0x3d4);
  iVar1 = *(int *)(param_1 + 0x148);
  if (iVar1 == 6) {
    if (*(int *)(iVar2 + 0xc) == 0) {
      *(undefined4 *)(iVar2 + 0xc) = 1;
      *(undefined4 *)(DAT_007992a8 + 0x1c) = 1;
    }
    else {
      *(undefined4 *)(iVar2 + 0xc) = 0;
      *(undefined4 *)(DAT_007992a8 + 0x1c) = 0;
    }
    FUN_0056a1a0("TITLE",0);
    FUN_0040c436(local_18);
    FUN_005649e0();
    if (local_18[0] == 0) {
      return 1;
    }
    FUN_0056e3b0(local_18[0]);
    return 1;
  }
  if (iVar1 == 5) {
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"racelab_seltrack");
    iVar2 = FUN_0056a1a0("MENU",0);
    if (iVar2 == 0) {
      return 1;
    }
    iVar2 = FUN_00555d30();
    if (iVar2 == 0) {
      return 1;
    }
    FUN_004a1073(*(undefined4 *)(DAT_007a08e8 + 0x3d4),(uint *)(iVar2 + 0x110));
  }
  if (iVar1 == 0xc) {
    FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"menu");
    FUN_004152a3(this,"SplitScreenToMain",1,0,0);
  }
  return 1;
}

