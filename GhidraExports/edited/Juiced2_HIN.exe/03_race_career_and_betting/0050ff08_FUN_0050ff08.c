// FUN_0050ff08 at 0050ff08

void FUN_0050ff08(float param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int extraout_EDX;
  int extraout_EDX_00;
  char *pcVar6;
  
  iVar2 = FUN_0056a1a0("Menu",0);
  iVar3 = FUN_00555d30();
  if (*(int *)((int)param_1 + 0x3c) == (int)*(float *)(iVar3 + 0x10c)) {
    return;
  }
  iVar3 = FUN_00555d30();
  *(int *)((int)param_1 + 0x3c) = (int)*(float *)(iVar3 + 0x10c);
  iVar5 = DAT_007a08e8;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  iVar3 = DAT_007988e4;
  if (*(int *)(iVar5 + 0x434) == 0) {
    piVar4 = (int *)FUN_00516b31(-1);
    iVar3 = *piVar4;
  }
  else {
    *(undefined4 *)((int)param_1 + 0x24) = DAT_0078f290;
  }
  iVar5 = *(int *)(DAT_007992bc + 0x54);
  if ((*(int *)(iVar2 + 0x194) - *(int *)(iVar2 + 400) & 0xfffffffcU) == 0) {
    return;
  }
  FUN_00555d30();
  piVar4 = (int *)FUN_00520c4d(iVar5);
  iVar2 = extraout_EDX * 0x108 + *piVar4;
  *(int *)((int)param_1 + 0x18) = iVar2;
  FUN_0050f617(*(void **)(param_2 + 0xcc),param_1,iVar2);
  iVar2 = FUN_0056a1a0("Prev_Position",0);
  if (iVar2 != 0) {
    FUN_00555d30();
    iVar5 = FUN_00516b31(-1);
    cVar1 = *(char *)(iVar3 * 0x5a + 0x24 + iVar5 + extraout_EDX_00);
    FUN_0047f22c(iVar2 + 0x5c);
    if (cVar1 == '\0') {
      pcVar6 = "TVWipe_RW_1st_eng";
    }
    else if (cVar1 == '\x01') {
      pcVar6 = "TVWipe_RW_2nd_eng";
    }
    else if (cVar1 == '\x02') {
      pcVar6 = "TVWipe_RW_3rd_eng";
    }
    else if (cVar1 == '\x03') {
      pcVar6 = "Goal_IconComplete";
    }
    else {
      if (cVar1 != '\x04') {
        if (cVar1 == '\x05') {
          FUN_0047f22c(iVar2 + 0x5c);
        }
        goto LAB_00510074;
      }
      pcVar6 = "Goal_IconFailed";
    }
    FUN_00548270(pcVar6);
  }
LAB_00510074:
  FUN_00510084((int)param_1);
  return;
}

