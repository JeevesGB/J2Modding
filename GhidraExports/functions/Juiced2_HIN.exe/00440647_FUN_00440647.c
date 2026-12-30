// FUN_00440647 at 00440647

void FUN_00440647(int param_1)

{
  int iVar1;
  uint local_10;
  int local_c;
  int local_8;
  
  local_8 = *(int *)(param_1 + 0x148);
  iVar1 = FUN_0056a1a0("Menu",0);
  if (local_8 == 6) {
    local_c = 1 - *(int *)(iVar1 + 0x5c +
                          (uint)(*(uint *)(iVar1 + 100) < *(uint *)(iVar1 + 0x68)) * 4);
    FUN_0047f22c(iVar1 + 0x5c);
  }
  if (local_8 == 8) {
    FUN_00555530(*(int *)(iVar1 + 0x1c4) - 10);
  }
  if (local_8 == 9) {
    FUN_00555530(*(int *)(iVar1 + 0x1c4) + 10);
  }
  if (local_8 == 7) {
    FUN_0044047c();
  }
  if (DAT_0079879c == 0) {
    FUN_0056a1a0("Anim",0);
    FUN_00564960();
    FUN_0056a1a0("Morph",0);
    FUN_00564960();
    FUN_0056a1a0("Audio",0);
    FUN_00564960();
    DAT_007a094c = (int *)0x0;
  }
  else if (DAT_007a094c != (int *)0x0) {
    iVar1 = FUN_0068e150(DAT_007a094c,&local_c,&local_8,&local_10);
    FUN_0056a1a0("Anim",0);
    FUN_00564960();
    FUN_0056a1a0("Morph",0);
    FUN_00564960();
    FUN_0056a1a0("Audio",0);
    FUN_00564960();
    if (iVar1 != 0) {
      FUN_005520a0(0,0);
      DAT_0079879c = 0;
    }
  }
  return;
}

