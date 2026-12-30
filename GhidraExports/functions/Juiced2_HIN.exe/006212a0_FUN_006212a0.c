// FUN_006212a0 at 006212a0

void FUN_006212a0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *unaff_ESI;
  int *piVar3;
  bool bVar4;
  bool bVar5;
  int *local_10;
  int *local_c;
  int local_8;
  int local_4;
  
  if (*unaff_ESI != 0) {
    local_4 = 0;
    if (0 < unaff_ESI[1]) {
      do {
        local_8 = 0;
        iVar2 = local_4;
        if (0 < unaff_ESI[2]) {
          do {
            piVar3 = *(int **)(*unaff_ESI + (unaff_ESI[1] * local_8 + iVar2) * 4);
            local_c = piVar3;
            if (piVar3 != (int *)0x0) {
              iVar2 = *piVar3;
              if (iVar2 != 0) {
                bVar4 = DAT_007a0b9c != 0;
                if (bVar4) {
                  EnterCriticalSection(DAT_007abfa0);
                }
                if (iVar2 == 0) {
                  if (bVar4) {
                    LeaveCriticalSection(DAT_007abfa0);
                  }
                }
                else {
                  bVar5 = DAT_007a0b9c != 0;
                  if (bVar5) {
                    EnterCriticalSection(DAT_007abfa0);
                  }
                  puVar1 = FUN_0057c460();
                  FUN_00571cb0((void *)*puVar1,(int *)&local_10,iVar2);
                  if (bVar5) {
                    LeaveCriticalSection(DAT_007abfa0);
                  }
                  (**(code **)(*local_10 + 0x30))(iVar2);
                  local_10 = (int *)0x0;
                  FUN_00574ba0();
                  piVar3 = local_c;
                  if (bVar4) {
                    LeaveCriticalSection(DAT_007abfa0);
                    piVar3 = local_c;
                  }
                }
              }
              FUN_0056e3b0((int)piVar3);
              *(undefined4 *)(*unaff_ESI + (unaff_ESI[1] * local_8 + local_4) * 4) = 0;
              iVar2 = local_4;
            }
            local_8 = local_8 + 1;
          } while (local_8 < unaff_ESI[2]);
        }
        local_4 = iVar2 + 1;
      } while (local_4 < unaff_ESI[1]);
    }
    FUN_0056e3b0(*unaff_ESI);
    *unaff_ESI = 0;
    unaff_ESI[1] = 0;
    unaff_ESI[2] = 0;
    unaff_ESI[6] = 0;
    unaff_ESI[5] = 0;
    unaff_ESI[4] = 0;
    unaff_ESI[3] = 0;
    unaff_ESI[8] = 0;
    unaff_ESI[7] = 0;
  }
  return;
}

