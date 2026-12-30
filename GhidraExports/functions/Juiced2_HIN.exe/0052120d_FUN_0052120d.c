// FUN_0052120d at 0052120d

void __thiscall FUN_0052120d(void *this,int *param_1)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  long lVar9;
  int local_34;
  int local_2c;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  cVar4 = *(char *)((int)this + 0x6c);
  iVar5 = (int)cVar4;
  pcVar6 = (char *)(**(code **)(*param_1 + 4))();
  local_34 = FUN_004f3194(pcVar6,0);
  if (local_34 == -1) {
    local_34 = 100;
  }
  local_2c = 0;
  if (0 < iVar5 + -1) {
    do {
      if (*(char *)((int)this + local_2c + 0x6d) == local_34) {
        FUN_004320d2();
      }
      local_2c = local_2c + 1;
    } while (local_2c < iVar5 + -1);
  }
  pcVar7 = (char *)(**(code **)(*param_1 + 4))();
  pcVar6 = local_28;
  do {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    *pcVar6 = cVar1;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  iVar8 = __stricmp(local_28,"PreferredCar");
  if (iVar8 == 0) {
    local_2c = 0x7f;
  }
  else {
    local_2c = FUN_00463b3c(local_28,0);
    if (local_2c == -1) {
      FUN_004320d2();
    }
  }
  iVar8 = iVar5;
  if ('\x01' < *(char *)((int)this + 0x44)) {
    pcVar6 = (char *)(**(code **)(*param_1 + 4))();
    if (pcVar6 == (char *)0x0) {
      FUN_004320d2();
    }
    lVar9 = _atol(pcVar6);
    iVar8 = lVar9 + -1;
    if ((iVar5 == 0) && (iVar8 != 0)) {
      FUN_004320d2();
    }
  }
  bVar2 = false;
  bVar3 = false;
  if ((*(char *)((int)this + 0x44) == '\x03') && (1 < iVar8)) {
    bVar2 = true;
  }
  if ((*(char *)((int)this + 0x44) == '\x02') && (3 < iVar8)) {
    bVar2 = true;
  }
  if (bVar2) {
LAB_005213cc:
    if (local_34 < *(int *)(DAT_007992b8 + 0x179c)) {
      if (bVar3) {
        *(undefined1 *)((int)this + iVar5 + 0x74) = (undefined1)local_2c;
        *(undefined1 *)((int)this + iVar5 + 0x6c) = (undefined1)local_34;
      }
      else if (*(int *)(DAT_007a08e8 + 0x434) == 0) {
        FUN_004320d2();
      }
    }
  }
  else {
    if (*(int *)(DAT_007a08e8 + 0x434) == 0) {
      if (*(char *)((int)this + 0x6c) == '\b') {
        bVar3 = true;
        goto LAB_005213cc;
      }
    }
    else if ((7 < local_34) && (*(int *)((int)this + 0x10) == 0)) goto LAB_005213cc;
    *(undefined1 *)((int)this + iVar5 + 0x75) = (undefined1)local_2c;
    *(undefined1 *)((int)this + iVar5 + 0x6d) = (undefined1)local_34;
    *(char *)((int)this + iVar5 + 0x7d) = (char)iVar8;
    *(char *)((int)this + 0x6c) = *(char *)((int)this + 0x6c) + '\x01';
    cVar4 = *(char *)((int)this + 0x6c);
  }
  *(char *)((int)this + 0x45) = cVar4;
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

