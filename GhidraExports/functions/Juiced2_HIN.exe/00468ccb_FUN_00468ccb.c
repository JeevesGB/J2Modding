// FUN_00468ccb at 00468ccb

void __thiscall FUN_00468ccb(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint *puVar5;
  uint local_48 [16];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  pcVar3 = (char *)(**(code **)(*param_1 + 4))();
  puVar5 = local_48;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
    *(char *)puVar5 = cVar1;
    puVar5 = (uint *)((int)puVar5 + 1);
  } while (cVar1 != '\0');
  iVar4 = FUN_00463c37(local_48);
  iVar2 = *(int *)((int)this + 8);
  *(undefined4 *)(iVar2 + 0x74) = *(undefined4 *)(iVar4 + 0x74);
  *(undefined4 *)(iVar2 + 0x78) = *(undefined4 *)(iVar4 + 0x78);
  *(undefined4 *)(iVar2 + 0x7c) = *(undefined4 *)(iVar4 + 0x7c);
  *(undefined4 *)(iVar2 + 0x80) = *(undefined4 *)(iVar4 + 0x80);
  *(undefined4 *)(iVar2 + 0x84) = *(undefined4 *)(iVar4 + 0x84);
  *(undefined4 *)(iVar2 + 0x88) = *(undefined4 *)(iVar4 + 0x88);
  *(undefined4 *)(iVar2 + 0x8c) = *(undefined4 *)(iVar4 + 0x8c);
  *(undefined4 *)(iVar2 + 0x90) = *(undefined4 *)(iVar4 + 0x90);
  *(undefined4 *)(iVar2 + 0x94) = *(undefined4 *)(iVar4 + 0x94);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

