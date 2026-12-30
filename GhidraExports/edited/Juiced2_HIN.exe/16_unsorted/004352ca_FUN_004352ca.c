// FUN_004352ca at 004352ca

undefined4 FUN_004352ca(int param_1)

{
  int iVar1;
  char *pcVar2;
  
  FUN_004f8b68(*(void **)(DAT_007a08e8 + 0x3a0),param_1);
  FUN_0056a1a0("Position_Number",0);
  if (*(int *)(DAT_007992a4 + 4) == 1) {
    pcVar2 = "ui_blank";
  }
  else {
    iVar1 = FUN_004f7741();
    if (iVar1 == 1) {
      pcVar2 = "TVWipe_rw_2nd_eng";
    }
    else if (iVar1 == 2) {
      pcVar2 = "TVWipe_rw_3rd_eng";
    }
    else if (iVar1 == 3) {
      pcVar2 = "TVWipe_rw_4th_eng";
    }
    else {
      pcVar2 = "TVWipe_rw_1st_eng";
    }
  }
  FUN_00548270(pcVar2);
  return 1;
}

