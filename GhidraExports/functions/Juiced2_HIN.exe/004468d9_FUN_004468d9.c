// FUN_004468d9 at 004468d9

void __fastcall FUN_004468d9(int param_1)

{
  float fVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  void *this;
  void *this_00;
  char local_14 [12];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar5 = FUN_004cac65();
  fVar1 = *(float *)(DAT_007992b4 + 0xc);
  fVar2 = *(float *)(DAT_007992b4 + 4);
  if ((int)fVar1 == 0) {
    if (fVar2 == 0.0) {
      FUN_0056a230("TARGET",0);
    }
    FUN_0056a230("ACHIEVED",0);
  }
  iVar6 = FUN_0056a1a0("REASON",0);
  FUN_0056a1a0("TARGETVALUE",0);
  FUN_0056a1a0("ACHIEVEDVALUE",0);
  iVar7 = FUN_0056a1a0("TARGETLABEL",0);
  iVar8 = FUN_0056a1a0("ACHIEVEDLABEL",0);
  local_14[0] = '\0';
  local_14[1] = '\0';
  local_14[2] = '\0';
  local_14[3] = '\0';
  local_14[4] = '\0';
  local_14[5] = '\0';
  local_14[6] = '\0';
  local_14[7] = '\0';
  local_14[8] = '\0';
  local_14[9] = 0;
  iVar9 = *(int *)(DAT_007992a8 + 0x18);
  FUN_00564870(iVar8,-1);
  if (iVar9 == 0xf) {
    FUN_00407d83(this,(int)fVar1,(int)local_14);
    FUN_00564960();
    FUN_00407d47(this_00,(int)local_14);
    FUN_00564960();
    FUN_00564870(iVar7,-1);
  }
  else if (iVar9 == 4) {
    FUN_00564d80();
    FUN_00434e7d(local_14,fVar2,1);
    FUN_00564960();
  }
  cVar3 = *(char *)(DAT_007992a8 + 0x20);
  iVar9 = FUN_0056a1a0("DESCRIPTION",0);
  FUN_00564870(iVar9,-1);
  FUN_0047f22c(iVar6 + 0x5c);
  if (iVar5 == 0) {
    FUN_00570060((char *)(param_1 + 0x1c),"JTV_Challenge_Failed");
    FUN_0043346a(0xffff0000);
  }
  else {
    uVar4 = *(uint *)(DAT_007992b4 + 0x10);
    if (cVar3 < '\x02') {
      if (uVar4 < 0x19) {
        (&DAT_007a9560)[uVar4] = 1;
      }
    }
    else if (uVar4 < 0x19) {
      (&DAT_007a95c4)[uVar4] = 1;
    }
    FUN_0043346a(0xff00ff00);
    FUN_00570060((char *)(param_1 + 0x1c),"JTV_Challenge_Complete");
  }
  FUN_004f8b21(*(void **)(DAT_007a08e8 + 0x3a0),(int *)(param_1 + 0x1c));
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

