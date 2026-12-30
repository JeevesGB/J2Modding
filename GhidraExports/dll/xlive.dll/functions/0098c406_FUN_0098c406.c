// FUN_0098c406 at 0098c406

void __thiscall FUN_0098c406(int *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int local_4c [13];
  int local_18;
  LPCRITICAL_SECTION local_14;
  int *local_10;
  uint local_c;
  uint local_8;
  
  local_4c[8] = 0;
  local_4c[9] = 0;
  local_4c[10] = 0;
  local_4c[0xb] = 0;
  local_4c[0] = 0;
  local_4c[1] = 0;
  piVar7 = local_4c + 2;
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar7 = 0;
    piVar7 = piVar7 + 1;
  }
  local_14 = (LPCRITICAL_SECTION)(param_1 + 10);
  local_10 = param_1;
  EnterCriticalSection(local_14);
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
  local_8 = 0;
  iVar4 = (int)local_4c + (0x20 - (int)param_1);
  piVar7 = param_1;
  do {
    if (((param_2 & 1 << ((byte)local_8 & 0x1f)) == 0) ||
       (iVar2 = FUN_0053bdeb(local_8,1,local_4c + 0xc), piVar6 = piVar7, iVar5 = local_18,
       uVar8 = local_8, iVar2 < 0)) {
      if (*piVar7 != 0) {
        uVar3 = FUN_0098c1db(local_8);
        *piVar7 = 0;
        *(undefined4 *)((int)piVar7 + iVar4) = uVar3;
      }
    }
    else {
      while (local_c = local_8 + 1, local_18 = iVar5, local_8 = uVar8, local_c < 4) {
        piVar6 = piVar6 + 1;
        piVar1 = (int *)*piVar6;
        param_1 = local_10;
        local_8 = local_c;
        if (((piVar1 != (int *)0x0) && (*piVar1 == local_4c[0xc])) && (piVar1[1] == iVar5)) {
          local_8 = uVar8;
          uVar3 = FUN_0098c1db(local_c);
          *piVar6 = 0;
          *(undefined4 *)(iVar4 + (int)piVar6) = uVar3;
          param_1 = local_10;
          iVar5 = local_18;
          uVar8 = local_8;
          local_8 = local_c;
        }
      }
      piVar6 = (int *)*piVar7;
      if (piVar6 == (int *)0x0) {
LAB_0098c4f6:
        uVar8 = local_8;
        local_4c[local_8 * 2] = local_4c[0xc];
        iVar5 = local_18;
      }
      else {
        if ((*piVar6 != local_4c[0xc]) || (piVar6[1] != iVar5)) {
          uVar3 = FUN_0098c1db(uVar8);
          *piVar7 = 0;
          *(undefined4 *)((int)piVar7 + iVar4) = uVar3;
          goto LAB_0098c4f6;
        }
        local_4c[uVar8 * 2] = local_4c[0xc];
      }
      local_4c[uVar8 * 2 + 1] = iVar5;
    }
    local_8 = local_8 + 1;
    piVar7 = piVar7 + 1;
    if (3 < local_8) {
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 4));
      uVar8 = 0;
      do {
        if (local_4c[uVar8 + 8] != 0) {
          thunk_FUN_0098e5a1();
          FUN_0098e5a1();
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < 4);
      uVar8 = 0;
      do {
        if (local_4c[uVar8 * 2] != 0 || local_4c[uVar8 * 2 + 1] != 0) {
          iVar4 = FUN_0098c1db(uVar8);
          if (iVar4 == 0) {
            iVar4 = FUN_00543191(0x348);
            if (iVar4 == 0) {
              iVar4 = 0;
            }
            else {
              iVar4 = FUN_0098cdab();
            }
            if (iVar4 != 0) {
              FUN_0098e270(uVar8,local_4c[uVar8 * 2],local_4c[uVar8 * 2 + 1]);
              param_1[uVar8] = iVar4;
            }
          }
          else {
            FUN_0098e270(uVar8,local_4c[uVar8 * 2],local_4c[uVar8 * 2 + 1]);
            FUN_0098e5a1();
          }
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < 4);
      LeaveCriticalSection(local_14);
      return;
    }
  } while( true );
}

