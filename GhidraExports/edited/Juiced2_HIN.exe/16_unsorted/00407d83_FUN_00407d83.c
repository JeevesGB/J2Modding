// FUN_00407d83 at 00407d83

void __thiscall FUN_00407d83(void *this,int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  bool bVar10;
  undefined4 local_4c;
  char local_48 [32];
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  iVar7 = 0;
  bVar10 = param_1 < 0;
  if (bVar10) {
    param_1 = -param_1;
  }
  FUN_00570730(this,local_28,"%d");
  pcVar2 = local_28;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = (int)pcVar2 - (int)(local_28 + 1);
  iVar4 = 0;
  if (0 < iVar3) {
    pcVar2 = local_48 + iVar3 + -1;
    do {
      pcVar6 = local_28 + iVar4;
      iVar4 = iVar4 + 1;
      *pcVar2 = *pcVar6;
      pcVar2 = pcVar2 + -1;
    } while (iVar4 < iVar3);
  }
  local_48[iVar3] = '\0';
  iVar4 = 0;
  do {
    pcVar2 = local_48 + iVar4;
    local_28[iVar4] = *pcVar2;
    iVar4 = iVar4 + 1;
  } while (*pcVar2 != '\0');
  iVar4 = 0;
  local_4c = 0;
  if (0 < iVar3) {
    do {
      local_48[iVar7] = local_28[iVar4];
      iVar8 = iVar7;
      if ((local_4c == 2) && (0 < param_1)) {
        local_4c = -1;
        iVar8 = iVar7 + 1;
        iVar5 = (**(code **)(*(int *)*DAT_007a08e8 + 8))();
        if (iVar5 != 3) {
          iVar5 = (**(code **)(*(int *)*DAT_007a08e8 + 8))();
          if (iVar5 != 2) {
            iVar5 = (**(code **)(*(int *)*DAT_007a08e8 + 8))();
            if (iVar5 != 4) {
              iVar5 = (**(code **)(*(int *)*DAT_007a08e8 + 8))();
              local_48[iVar7 + 1] = (-(iVar5 != 1) & 0xcU) + 0x20;
              goto LAB_00407e72;
            }
          }
        }
        local_48[iVar7 + 1] = '.';
      }
LAB_00407e72:
      iVar4 = iVar4 + 1;
      iVar7 = iVar8 + 1;
      local_4c = local_4c + 1;
    } while (iVar4 < iVar3);
  }
  iVar3 = *(int *)*DAT_007a08e8;
  local_48[iVar7] = '\0';
  iVar3 = (**(code **)(iVar3 + 8))();
  if (iVar3 != 3) {
    iVar3 = (**(code **)(*(int *)*DAT_007a08e8 + 8))();
    if (iVar3 != 2) {
      iVar3 = (**(code **)(*(int *)*DAT_007a08e8 + 8))();
      if (iVar3 != 4) {
        iVar3 = (**(code **)(*(int *)*DAT_007a08e8 + 8))();
        if (iVar3 == 1) {
          bVar9 = local_48[iVar7 + -1] == ' ';
        }
        else {
          bVar9 = local_48[iVar7 + -1] == ',';
        }
        goto LAB_00407ed8;
      }
    }
  }
  bVar9 = local_48[iVar7 + -1] == '.';
LAB_00407ed8:
  if (bVar9) {
    local_48[iVar7 + -1] = '\0';
  }
  iVar7 = 0;
  do {
    pcVar2 = local_48 + iVar7;
    local_28[iVar7] = *pcVar2;
    iVar7 = iVar7 + 1;
  } while (*pcVar2 != '\0');
  pcVar2 = local_28;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar7 = (int)pcVar2 - (int)(local_28 + 1);
  iVar3 = 0;
  if (0 < iVar7) {
    pcVar2 = local_48 + iVar7 + -1;
    do {
      pcVar6 = local_28 + iVar3;
      iVar3 = iVar3 + 1;
      *pcVar2 = *pcVar6;
      pcVar2 = pcVar2 + -1;
    } while (iVar3 < iVar7);
  }
  pcVar2 = local_48;
  iVar7 = param_2 - (int)pcVar2;
  pcVar6 = pcVar2;
  do {
    cVar1 = *pcVar2;
    pcVar6 = (char *)CONCAT31((int3)((uint)pcVar6 >> 8),cVar1);
    pcVar2[iVar7] = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if (bVar10) {
    FUN_00570730(pcVar6,local_28,(char *)&PTR_s___half4_ret___tex2D__BaseTexture_00717194);
    pcVar2 = local_28;
    iVar7 = param_2 - (int)pcVar2;
    do {
      cVar1 = *pcVar2;
      pcVar2[iVar7] = cVar1;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

