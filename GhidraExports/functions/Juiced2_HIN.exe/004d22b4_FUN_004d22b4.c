// FUN_004d22b4 at 004d22b4

void FUN_004d22b4(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint local_8c;
  int local_88;
  int local_84 [4];
  uint local_74;
  int local_50;
  uint local_4c;
  int local_48;
  int local_38;
  int local_28;
  int local_18;
  
  FUN_004d1876();
  iVar1 = FUN_006748a0();
  local_84[1] = 0;
  local_84[0] = 0;
  local_84[2] = 0;
  FUN_004dfbe7();
  FUN_004d1876();
  local_50 = FUN_004d0353();
  local_4c = (*(int *)(iVar1 + 0x44) - *(int *)(iVar1 + 0x40)) / 0xec;
  local_8c = 0;
  if (local_4c != 0) {
    local_88 = 0;
    do {
      pcVar3 = (char *)(*(int *)(iVar1 + 0x40) + local_88);
      FUN_0042a3e0();
      FUN_0042a3e0();
      if (*(int *)(local_50 + 0x234) == 0) {
        if ((pcVar3[200] & 1U) != 0) {
          if (param_3 == 0) {
            iVar2 = __stricmp(pcVar3 + 0x40,"unnamed");
            if ((iVar2 == 0) || (iVar2 = FUN_004d1fb8(pcVar3 + 0x40), iVar2 != 0))
            goto LAB_004d2485;
            FUN_0040c570(pcVar3 + 0x40);
            FUN_0042a629();
            iVar2 = local_48;
          }
          else {
            FUN_0040c570(pcVar3 + 0x40);
            FUN_0042a629();
            iVar2 = local_18;
          }
LAB_004d2449:
          if (iVar2 != 0) {
            FUN_0056e3b0(iVar2);
          }
          FUN_0040c974(pcVar3 + 0x40);
          FUN_0040c974(pcVar3);
          local_74 = local_8c;
          FUN_004dfba3();
        }
      }
      else if ((*(int *)(local_50 + 0x234) == 1) && ((pcVar3[200] & 2U) != 0)) {
        if (param_3 == 0) {
          iVar2 = __stricmp(pcVar3 + 0x40,"unnamed");
          if ((iVar2 == 0) || (iVar2 = FUN_004d1fb8(pcVar3 + 0x40), iVar2 != 0)) goto LAB_004d2485;
          FUN_0040c570(pcVar3 + 0x40);
          FUN_0042a629();
          iVar2 = local_38;
        }
        else {
          FUN_0040c570(pcVar3 + 0x40);
          FUN_0042a629();
          iVar2 = local_28;
        }
        goto LAB_004d2449;
      }
LAB_004d2485:
      FUN_004d24d1();
      local_8c = local_8c + 1;
      local_88 = local_88 + 0xec;
    } while (local_8c < local_4c);
  }
  if (param_3 == 0) {
    FUN_004d215a(param_1,local_84);
  }
  FUN_0042a70b();
  return;
}

