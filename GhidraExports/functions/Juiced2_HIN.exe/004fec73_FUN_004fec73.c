// FUN_004fec73 at 004fec73

void __fastcall FUN_004fec73(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  uint uVar3;
  uint uVar4;
  float in_XMM0_Da;
  int iVar5;
  char local_4c [68];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_004d1876();
  uVar4 = 0;
  if ((*(int *)(iVar1 + 0x8a0) == 0) || (DAT_00772c0c == -1)) {
    iVar1 = *param_1;
    iVar5 = *(int *)(iVar1 + 0x14);
    piVar2 = (int *)(iVar5 + 0x850);
    if (((*piVar2 == 0) || (*(int *)(iVar5 + 0x878) != 0)) &&
       (FUN_00690d80(extraout_ECX,(int)piVar2), in_XMM0_Da == 0.0)) {
      uVar3 = 0;
      piVar2 = (int *)(iVar1 + 0x58);
      do {
        if (*piVar2 == 0) {
          uVar4 = uVar3 + 1;
          break;
        }
        uVar3 = uVar3 + 1;
        piVar2 = piVar2 + 1;
      } while (uVar3 < 8);
      uVar3 = FUN_004010f2();
      iVar1 = (uVar3 % uVar4) * 4 + 0x58;
      iVar5 = *(int *)(iVar1 + *param_1);
      if ((iVar5 == 2) || (iVar5 == 1)) {
        FUN_00570730(iVar5,local_4c,"%s_GridDetails_ExpressIdle%02d");
      }
      if (*(int *)(iVar1 + *param_1) != 0) {
        iVar5 = 0;
        iVar1 = FUN_006902d0();
        FUN_0068c510(iVar1,iVar5);
      }
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

