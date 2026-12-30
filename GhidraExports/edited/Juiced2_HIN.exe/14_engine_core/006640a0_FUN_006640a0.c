// FUN_006640a0 at 006640a0

void __thiscall FUN_006640a0(void *this,undefined4 *param_1)

{
  uint *Addend;
  int iVar1;
  int *piVar2;
  code *pcVar3;
  LONG LVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  undefined4 *unaff_retaddr;
  int *local_4;
  
  *param_1 = jet::Physics::public_interface::IWorld::vftable;
  local_4 = this;
  if (param_1[0xe] != 0) {
    FUN_0056e3b0(param_1[0xe]);
  }
  if (param_1[0x10] != 0) {
    FUN_0056e3b0(param_1[0x10]);
  }
  if (param_1[0x11] != 0) {
    FUN_0056e3b0(param_1[0x11]);
  }
  if (param_1[0x13] != 0) {
    FUN_0056e3b0(param_1[0x13]);
  }
  if (param_1[0x14] != 0) {
    FUN_0056e3b0(param_1[0x14]);
  }
  if (param_1[0x16] != 0) {
    FUN_0056e3b0(param_1[0x16]);
  }
  if (param_1[0x15] != 0) {
    FUN_0056e3b0(param_1[0x15]);
  }
  if (param_1[0x18] != 0) {
    uVar7 = 0;
    if (param_1[0x17] != 0) {
      iVar6 = 0;
      do {
        iVar1 = *(int *)(iVar6 + 0xa0 + param_1[0x18]);
        if (iVar1 != 0) {
          FUN_0056e3b0(iVar1);
        }
        iVar1 = *(int *)(iVar6 + 0xa8 + param_1[0x18]);
        if (iVar1 != 0) {
          FUN_0056e3b0(iVar1);
        }
        uVar7 = uVar7 + 1;
        iVar6 = iVar6 + 0xb0;
      } while (uVar7 < (uint)param_1[0x17]);
    }
    FUN_0056e3b0(param_1[0x18]);
  }
  iVar6 = param_1[0x1d];
  if (iVar6 != 0) {
    if (*(uint **)(iVar6 + 0x68) != (uint *)0x0) {
      FUN_0066f0e0(*(uint **)(iVar6 + 0x68));
    }
    if (*(int *)(iVar6 + 0x6c) != 0) {
      FUN_0056e3b0(*(int *)(iVar6 + 0x6c));
    }
    FUN_005cebf0((int *)(iVar6 + 0x44));
    FUN_005cebf0((int *)(iVar6 + 0x20));
    FUN_0056e3b0(iVar6);
  }
  param_1[0x19] = 0;
  if (param_1[0x1a] != 0) {
    FUN_0056e3b0(param_1[0x1a]);
  }
  if (param_1[0x1c] != 0) {
    FUN_0056e3b0(param_1[0x1c]);
  }
  iVar6 = param_1[0x24f];
  if (iVar6 != 0) {
    bVar8 = DAT_007a0b9c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar6 != 0) {
      bVar9 = DAT_007a0b9c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar5 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar5,(int *)&local_4,iVar6);
      if (bVar9) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_4 + 0x30))(iVar6);
      FUN_00574ba0();
    }
    if (bVar8) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  iVar6 = param_1[0x24b];
  if (iVar6 != 0) {
    bVar8 = DAT_007a0b9c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar6 != 0) {
      bVar9 = DAT_007a0b9c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar5 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar5,(int *)&local_4,iVar6);
      if (bVar9) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_4 + 0x30))(iVar6);
      FUN_00574ba0();
    }
    if (bVar8) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  iVar6 = param_1[0x247];
  if (iVar6 != 0) {
    bVar8 = DAT_007a0b9c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar6 != 0) {
      bVar9 = DAT_007a0b9c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar5 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar5,(int *)&local_4,iVar6);
      if (bVar9) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_4 + 0x30))(iVar6);
      FUN_00574ba0();
    }
    if (bVar8) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  iVar6 = param_1[0x243];
  if (iVar6 != 0) {
    bVar8 = DAT_007a0b9c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar6 != 0) {
      bVar9 = DAT_007a0b9c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar5 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar5,(int *)&local_4,iVar6);
      if (bVar9) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_4 + 0x30))(iVar6);
      FUN_00574ba0();
    }
    if (bVar8) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  iVar6 = param_1[0x23f];
  if (iVar6 != 0) {
    bVar8 = DAT_007a0b9c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar6 != 0) {
      bVar9 = DAT_007a0b9c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar5 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar5,(int *)&local_4,iVar6);
      if (bVar9) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_4 + 0x30))(iVar6);
      FUN_00574ba0();
    }
    if (bVar8) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  puVar5 = param_1 + 0x230;
  local_4 = (int *)0xff;
  do {
    piVar2 = (int *)puVar5[-2];
    puVar5 = puVar5 + -2;
    if (piVar2 != (int *)0x0) {
      Addend = (uint *)(piVar2 + 1);
      LVar4 = InterlockedExchangeAdd((LONG *)Addend,-0x4000);
      if ((LVar4 - 0x4000U & 0x7ffffff) == 0) {
        uVar7 = *Addend;
        pcVar3 = *(code **)(*piVar2 + 8);
        *Addend = 0xd0d0d0d0;
        (*pcVar3)(~(uVar7 >> 0x1f) & 1);
      }
      *puVar5 = 0;
    }
    local_4 = (int *)((int)local_4 + -1);
  } while (-1 < (int)local_4);
  FUN_0066d730(param_1 + 0x2a);
  FUN_0066d730(param_1 + 0x26);
  FUN_0066d730(param_1 + 0x22);
  iVar6 = param_1[0x1e];
  if (iVar6 != 0) {
    bVar8 = DAT_007a0b9c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar6 == 0) {
      if (bVar8) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
    else {
      bVar9 = DAT_007a0b9c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar5 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar5,(int *)&local_4,iVar6);
      if (bVar9) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_4 + 0x30))(iVar6);
      FUN_00574ba0();
      if (bVar8) {
        LeaveCriticalSection(DAT_007abfa0);
      }
    }
  }
  iVar6 = param_1[2];
  if (iVar6 != 0) {
    bVar8 = DAT_007a0b9c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_007abfa0);
    }
    if (iVar6 != 0) {
      bVar9 = DAT_007a0b9c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar5 = FUN_0057c460();
      FUN_00571cb0((void *)*puVar5,(int *)&local_4,iVar6);
      if (bVar9) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      (**(code **)(*local_4 + 0x30))(iVar6);
      FUN_00574ba0();
      if (bVar8) {
        LeaveCriticalSection(DAT_007abfa0);
        *unaff_retaddr = jet::public_interface::IInterface::vftable;
        return;
      }
      *unaff_retaddr = jet::public_interface::IInterface::vftable;
      return;
    }
    if (bVar8) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  *param_1 = jet::public_interface::IInterface::vftable;
  return;
}

