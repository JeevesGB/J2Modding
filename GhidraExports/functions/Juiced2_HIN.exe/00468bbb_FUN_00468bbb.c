// FUN_00468bbb at 00468bbb

void __thiscall FUN_00468bbb(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  char *pcVar4;
  int *piVar5;
  uint *puVar6;
  undefined4 uVar7;
  int iVar8;
  char *pcVar9;
  int iStack_94;
  char acStack_90 [64];
  char acStack_50 [68];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&iStack_94;
  pcVar4 = (char *)(**(code **)(*param_1 + 4))();
  pcVar9 = acStack_90;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    *pcVar9 = cVar1;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  pcVar4 = (char *)(**(code **)(*param_1 + 4))();
  pcVar9 = acStack_50;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    *pcVar9 = cVar1;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  iStack_94 = (**(code **)(*param_1 + 8))();
  piVar5 = FUN_00571db0();
  puVar6 = (uint *)FUN_0056e300(0x78c,0x10,0,0,piVar5);
  if (puVar6 == (uint *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_004626a1(acStack_90,puVar6,acStack_50,(char *)((int)this + 0x14));
  }
  *(undefined4 *)((int)this + 8) = uVar7;
  iVar2 = *(int *)(DAT_007a08e8 + 0x80);
  iVar8 = FUN_00463b3c(acStack_90,0);
  if (iVar8 == -1) {
    FUN_0040cb25(acStack_90);
    if (iStack_94 != 0) {
      *(int *)(iVar2 + 0x60 + *(int *)(iVar2 + 0x6a0) * 8) = iStack_94;
    }
    *(int *)(iVar2 + 0x6a0) = *(int *)(iVar2 + 0x6a0) + 1;
  }
  puVar3 = *(undefined1 **)((int)this + 8);
  uVar7 = FUN_00463b3c(acStack_90,0);
  *puVar3 = (char)uVar7;
  __security_check_cookie(local_c ^ (uint)&iStack_94);
  return;
}

