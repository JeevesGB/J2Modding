// FUN_004f3193 at 004f3193

bool FUN_004f3193(undefined4 param_1,undefined4 param_2)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_8;
  
  pvVar1 = ProcessEnvironmentBlock;
  iVar6 = 0;
  local_8 = 0;
  EnterCriticalSection(*(LPCRITICAL_SECTION *)((int)ProcessEnvironmentBlock + 0xa0));
  iVar2 = FUN_004f0d1a(param_1,0,0);
  iVar3 = FUN_004f0d1a(param_2,0,0);
  if (((iVar2 == 0) || (iVar3 == 0)) || (iVar2 == iVar3)) {
    uVar4 = DAT_00a62970 & 0x80049303 | DAT_00a6296c & 8;
  }
  else {
    uVar4 = FUN_004f2f93(iVar2,iVar3);
    if (-1 < (int)uVar4) {
      uVar4 = (uint)(*(ushort *)(iVar3 + 0x2c) >> 1);
      local_8 = FUN_00543191((uVar4 + 1) * 2);
      if (local_8 != 0) {
        uVar5 = 0;
        if (uVar4 != 0) {
          do {
            *(undefined2 *)(local_8 + uVar5 * 2) =
                 *(undefined2 *)(*(int *)(iVar3 + 0x30) + uVar5 * 2);
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar4);
        }
        *(undefined2 *)(local_8 + uVar5 * 2) = 0;
        uVar4 = (uint)(*(ushort *)(iVar3 + 0x24) >> 1);
        iVar6 = FUN_00543191((uVar4 + 1) * 2);
        if (iVar6 != 0) {
          uVar5 = 0;
          if (uVar4 != 0) {
            do {
              *(undefined2 *)(iVar6 + uVar5 * 2) =
                   *(undefined2 *)(*(int *)(iVar3 + 0x28) + uVar5 * 2);
              uVar5 = uVar5 + 1;
            } while (uVar5 < uVar4);
          }
          *(undefined2 *)(iVar6 + uVar5 * 2) = 0;
          uVar4 = FUN_004f0a8d(*(int *)(iVar3 + 0x18),
                               *(int *)(iVar3 + 0x20) + *(int *)(iVar3 + 0x18),local_8,iVar6);
          goto LAB_004f32bc;
        }
      }
      uVar4 = 0x8007000e;
    }
  }
LAB_004f32bc:
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)((int)pvVar1 + 0xa0));
  FUN_005431b5(local_8);
  FUN_005431b5(iVar6);
  return uVar4 == 0;
}

