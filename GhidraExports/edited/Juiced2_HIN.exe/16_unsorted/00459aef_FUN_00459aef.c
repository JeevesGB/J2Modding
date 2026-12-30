// FUN_00459aef at 00459aef

void FUN_00459aef(void)

{
  int unaff_EDI;
  undefined1 local_14 [4];
  int local_10;
  undefined1 local_c [4];
  int local_8;
  
  FUN_005b7b60(*(void **)(*(int *)(unaff_EDI + 0x214) + 0x14),"DRIVER_SEAT",0);
  FUN_0042a234();
  if (local_8 != 0) {
    FUN_005b7b60(*(void **)(*(int *)(unaff_EDI + 0x214) + 0x14),"IN_CAR_LEGS",0);
    FUN_0042a234();
    if (local_10 != 0) {
      FUN_005b6640(local_8,(int)local_14,0,0);
    }
    FUN_0042a282((int)local_14);
  }
  FUN_0042a282((int)local_c);
  return;
}

