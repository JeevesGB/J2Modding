// FUN_008e5745 at 008e5745

undefined4 __thiscall FUN_008e5745(int param_1,uint param_2)

{
  undefined4 *puVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  short sVar7;
  byte *pbVar8;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined1 local_1c [8];
  LPCRITICAL_SECTION local_14;
  int local_10;
  int local_c;
  int local_8;
  
  uVar4 = *(uint *)(param_2 + 0x200);
  uVar3 = -(uint)(uVar4 != 0) & param_2;
  if (uVar3 != 0) {
    puVar1 = *(undefined4 **)(uVar3 + 8);
    uVar3 = -(uint)(1 < uVar4) & param_2 + 0x10;
    if (uVar3 != 0) {
      local_c = **(int **)(uVar3 + 8);
      uVar4 = -(uint)(2 < uVar4) & param_2 + 0x20;
      if ((((uVar4 != 0) && (local_10 = *(int *)(uVar4 + 8), puVar1 != (undefined4 *)0x0)) &&
          (local_c != 0)) &&
         (((local_10 != 0 && (-1 < local_c)) &&
          (local_8 = param_1, iVar5 = FUN_008d6a7a(*puVar1,puVar1[1],&param_2), iVar5 != 0)))) {
        lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 4);
        local_14 = lpCriticalSection;
        EnterCriticalSection(lpCriticalSection);
        pbVar2 = *(byte **)(param_1 + 0xb52c + param_2 * 4);
        if (pbVar2 == (byte *)0x0) {
          uVar6 = 0x80150003;
        }
        else if ((*pbVar2 & 2) == 0) {
          uVar6 = 0x80155a01;
          FUN_0055ab46(local_1c);
          pbVar8 = pbVar2 + 0x58;
          sVar7 = *(short *)(pbVar2 + 0x2a);
          while (lpCriticalSection = local_14, sVar7 != 0) {
            sVar7 = sVar7 + -1;
            iVar5 = FUN_008e3482(pbVar8,local_1c);
            if (iVar5 == 0) {
              if (*(int *)(pbVar8 + 0x14) == local_c) {
                FUN_008e558e(pbVar8,local_10);
                uVar6 = 0;
                lpCriticalSection = local_14;
                break;
              }
              pbVar8 = pbVar8 + 0x5c;
            }
            else {
              FUN_008e46f7(param_2,*(undefined4 *)(pbVar8 + 0x14));
            }
          }
        }
        else {
          uVar6 = 0x155a01;
        }
        LeaveCriticalSection(lpCriticalSection);
        return uVar6;
      }
    }
  }
  return 0x80070057;
}

