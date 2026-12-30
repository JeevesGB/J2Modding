// FUN_008db46d at 008db46d

void __thiscall
FUN_008db46d(int param_1,int param_2,int param_3,int param_4,uint param_5,undefined4 param_6,
            int param_7,char *param_8)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  int local_60;
  int local_5c;
  uint local_58;
  int local_54;
  int local_50;
  LPCRITICAL_SECTION local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  uint local_3c [7];
  undefined1 local_20 [24];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_48 = param_3;
  local_44 = param_4;
  local_4c = (LPCRITICAL_SECTION)(param_1 + 0x2678);
  local_40 = 0;
  local_50 = param_1;
  EnterCriticalSection(local_4c);
  iVar1 = *(int *)(param_1 + 0x2668 + param_2 * 4);
  if (iVar1 == 0) {
    local_40 = 0x4dd;
  }
  else {
    local_3c[1] = 0;
    local_3c[2] = 0;
    puVar4 = local_3c + 3;
    for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    iVar2 = FUN_008dacf7(iVar1,local_48,local_44,local_3c);
    if (iVar2 == 0) {
      if (*(short *)(iVar1 + 8) == 0x32) {
        if ((*(byte *)(iVar1 + 0x10) & 0x40) != 0) {
          FUN_008dac6b(param_2,iVar1 + 0x968,1);
        }
        FUN_008dad45(iVar1,*(short *)(iVar1 + 8) + -1);
      }
    }
    else {
      puVar4 = local_3c;
      puVar3 = (uint *)((local_3c[0] & 0xffff) * 0x30 + 0x38 + iVar1);
      for (iVar2 = 0xc; puVar4 = puVar4 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
      }
      FUN_008dad45(iVar1,local_3c[0]);
    }
    iVar2 = FUN_0053bdeb(param_2,2,&local_60);
    if ((-1 < iVar2) && ((local_60 != param_3 || (local_5c != param_4)))) {
      iVar2 = FUN_008dae1c(param_2,param_3,param_4,0);
      if (iVar2 == 0) {
        uVar5 = local_3c[3] | param_5;
        local_3c[4] = param_6;
        local_3c[3] = uVar5;
        FUN_0055ab46(&local_58);
        local_3c[5] = __aulldiv(local_58 + 0x45d4c000,
                                local_54 + -0x1c2b129 + (uint)(0xba2b3fff < local_58),&DAT_00989680,
                                0);
        if (param_7 != 0) {
          *(int *)((local_3c[0] & 0xffff) * 0x30 + 0x4c + iVar1) = param_7;
        }
        if ((param_8 != (char *)0x0) && (*param_8 != '\0')) {
          FID_conflict__StringCchCopyA_12((local_3c[0] & 0xffff) * 0x30 + 0x50 + iVar1,0x10,param_8)
          ;
        }
        FUN_008db341(iVar1,0,local_48,local_44,uVar5,param_6,local_3c[5],local_3c[6],local_20,1);
        if ((*(byte *)(iVar1 + 0x10) & 0x10) != 0) {
          FUN_005091af(0x8200000c,0);
        }
        if ((*(byte *)(iVar1 + 0x10) & 0x40) != 0) {
          FUN_008dac3b(param_2,&param_3,1);
        }
      }
    }
  }
  LeaveCriticalSection(local_4c);
  FUN_0045228a();
  return;
}

