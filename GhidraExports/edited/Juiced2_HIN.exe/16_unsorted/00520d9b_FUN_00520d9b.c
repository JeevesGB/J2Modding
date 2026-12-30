// FUN_00520d9b at 00520d9b

void __thiscall FUN_00520d9b(void *this,int *param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  char local_48 [64];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  puVar3 = (undefined4 *)FUN_004f4b92();
  *(undefined4 *)((int)this + 0x68) = 0;
  *(int *)((int)this + 300) = *(int *)((int)this + 300) + 1;
  *puVar3 = *(undefined4 *)((int)this + 4);
  *(undefined1 *)((int)this + 0x85) = 0;
  *(undefined1 *)((int)this + 0x6c) = 0;
  *(undefined1 *)((int)this + 0x45) = 0xff;
  pcVar4 = (char *)(**(code **)(*param_1 + 4))();
  pcVar6 = local_48;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    *pcVar6 = cVar1;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  iVar5 = __stricmp("Discipline",local_48);
  if (iVar5 != 0) {
    FUN_004320d2();
  }
  pcVar6 = (char *)(**(code **)(*param_1 + 4))();
  iVar5 = FUN_004f4aae(pcVar6);
  *(int *)((int)this + 0x40) = iVar5;
  pcVar4 = (char *)(**(code **)(*param_1 + 4))();
  pcVar6 = local_48;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    *pcVar6 = cVar1;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  iVar5 = __stricmp("Type",local_48);
  if (iVar5 != 0) {
    FUN_004320d2();
  }
  pcVar6 = (char *)(**(code **)(*param_1 + 4))();
  iVar5 = FUN_004f4ae7(pcVar6);
  *(int *)((int)this + 0x38) = iVar5;
  pcVar4 = (char *)(**(code **)(*param_1 + 4))();
  pcVar6 = local_48;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    *pcVar6 = cVar1;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  iVar5 = __stricmp("SubType",local_48);
  if (iVar5 != 0) {
    FUN_004320d2();
  }
  pcVar6 = (char *)(**(code **)(*param_1 + 4))();
  iVar5 = FUN_004f4b20(pcVar6);
  *(int *)((int)this + 0x3c) = iVar5;
  pcVar4 = (char *)(**(code **)(*param_1 + 4))();
  pcVar6 = local_48;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    *pcVar6 = cVar1;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  iVar5 = __stricmp("DriversPerCrew",local_48);
  if (iVar5 != 0) {
    FUN_004320d2();
  }
  uVar2 = (**(code **)(*param_1 + 8))();
  *(undefined1 *)((int)this + 0x44) = uVar2;
  pcVar4 = (char *)(**(code **)(*param_1 + 4))();
  pcVar6 = local_48;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    *pcVar6 = cVar1;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  iVar5 = __stricmp("Difficulty",local_48);
  if (iVar5 != 0) {
    FUN_004320d2();
  }
  (**(code **)(*param_1 + 0xc))();
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

