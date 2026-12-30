// FUN_0052197a at 0052197a

void __thiscall FUN_0052197a(void *this,int *param_1)

{
  float fVar1;
  char cVar2;
  char cVar3;
  short sVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  char *pcVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar10;
  ulonglong uVar11;
  int local_50;
  char local_48 [64];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  cVar2 = *(char *)((int)this + 0x85);
  *(char *)((int)this + 0x85) = cVar2 + '\x01';
  FUN_004f6f78();
  pcVar5 = (char *)(**(code **)(*param_1 + 4))();
  pcVar9 = local_48;
  do {
    cVar3 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    *pcVar9 = cVar3;
    pcVar9 = pcVar9 + 1;
  } while (cVar3 != '\0');
  iVar6 = __stricmp("Route",local_48);
  if (iVar6 != 0) {
    FUN_004320d2();
  }
  pcVar9 = (char *)(**(code **)(*param_1 + 4))();
  local_50 = 0;
  iVar6 = *(int *)(DAT_007a08e8 + 0x39c);
  iVar10 = *(int *)(iVar6 + 0x14) - *(int *)(iVar6 + 0x10) >> 2;
  if (0 < iVar10) {
    do {
      iVar8 = __stricmp(*(char **)(*(int *)(*(int *)(iVar6 + 0x10) + local_50 * 4) + 8),pcVar9);
      if (iVar8 == 0) {
        cVar3 = (char)**(undefined4 **)(*(int *)(iVar6 + 0x10) + local_50 * 4);
        goto LAB_00521a3c;
      }
      local_50 = local_50 + 1;
    } while (local_50 < iVar10);
  }
  FUN_004320d2();
  cVar3 = -1;
LAB_00521a3c:
  *(char *)((int)this + cVar2 * 0x14 + 0x88) = cVar3;
  if (cVar3 == -1) {
    uVar7 = FUN_004241df(pcVar9);
    *(char *)((int)this + cVar2 * 0x14 + 0x88) = (char)uVar7;
  }
  pcVar9 = (char *)(**(code **)(*param_1 + 4))();
  iVar6 = __stricmp(pcVar9,"Distance");
  if (iVar6 == 0) {
    fVar1 = *(float *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) +
                               *(char *)((int)this + cVar2 * 0x14 + 0x88) * 4) + 0x24);
    (**(code **)(*param_1 + 0xc))();
    uVar11 = FUN_006bc460(extraout_ECX,extraout_EDX);
    sVar4 = (short)(int)((float)(int)(short)uVar11 / fVar1);
    *(short *)((int)this + cVar2 * 0x14 + 0x8a) = sVar4;
    if (sVar4 < 1) {
      *(undefined2 *)((int)this + cVar2 * 0x14 + 0x8a) = 1;
    }
  }
  else {
    iVar6 = __stricmp(pcVar9,"Endurance");
    if (iVar6 == 0) {
      sVar4 = (short)(int)((float)(int)*(short *)((int)this + 0x13c) /
                          *(float *)(*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x39c) + 0x10) +
                                             *(char *)((int)this + cVar2 * 0x14 + 0x88) * 4) + 0x24)
                          );
      *(short *)((int)this + cVar2 * 0x14 + 0x8a) = sVar4;
      if (sVar4 < 1) {
        *(undefined2 *)((int)this + cVar2 * 0x14 + 0x8a) = 1;
      }
      *(undefined4 *)((int)this + 0x2c) = 1;
    }
    else {
      (**(code **)(*param_1 + 0xc))();
      uVar11 = FUN_006bc460(extraout_ECX_00,extraout_EDX_00);
      *(short *)((int)this + cVar2 * 0x14 + 0x8a) = (short)uVar11;
    }
  }
  if (*(int *)(*(int *)(DAT_007992bc + 0x24) + 8) != 0) {
    *(undefined2 *)((int)this + cVar2 * 0x14 + 0x8a) = 1;
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

