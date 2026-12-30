// FUN_004676a9 at 004676a9

void __thiscall FUN_004676a9(void *this,char *param_1)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *puVar8;
  char local_7c [32];
  undefined4 local_5c;
  char local_58 [80];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  bVar3 = false;
  piVar1 = (int *)((int)this + 0x40);
  pcVar7 = (char *)*piVar1;
  pcVar6 = this;
  if (pcVar7 != *(char **)((int)this + 0x44)) {
    do {
      if (bVar3) goto LAB_00467774;
      pcVar6 = param_1;
      iVar4 = __stricmp(pcVar7,param_1);
      if (iVar4 == 0) {
        *(int *)(pcVar7 + 0x20) = *(int *)(pcVar7 + 0x20) + 1;
        bVar3 = true;
      }
      pcVar7 = pcVar7 + 0x6c;
    } while (pcVar7 != *(char **)((int)this + 0x44));
    if (bVar3) goto LAB_00467774;
  }
  local_5c = 1;
  iVar4 = -(int)param_1;
  do {
    cVar2 = *param_1;
    pcVar6 = (char *)CONCAT31((int3)((uint)pcVar6 >> 8),cVar2);
    param_1[(int)(local_7c + iVar4)] = cVar2;
    param_1 = param_1 + 1;
  } while (cVar2 != '\0');
  FUN_00570730(pcVar6,local_58,"cars\\%s");
  iVar4 = *(int *)((int)this + 0x48);
  if (*(int *)((int)this + 0x44) == iVar4 * 0x6c + *piVar1) {
    uVar5 = ((uint)(iVar4 * 3) >> 1) + 1;
    if (iVar4 == 0) {
      uVar5 = 1;
    }
    FUN_0047f8c8(piVar1,uVar5);
  }
  puVar8 = *(undefined4 **)((int)this + 0x44);
  *(undefined4 **)((int)this + 0x44) = puVar8 + 0x1b;
  if (puVar8 != (undefined4 *)0x0) {
    pcVar7 = local_7c;
    for (iVar4 = 0x1b; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar8 = *(undefined4 *)pcVar7;
      pcVar7 = pcVar7 + 4;
      puVar8 = puVar8 + 1;
    }
  }
LAB_00467774:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

