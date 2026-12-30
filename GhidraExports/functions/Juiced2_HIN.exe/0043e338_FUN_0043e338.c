// FUN_0043e338 at 0043e338

void __thiscall FUN_0043e338(void *this,int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_13c [2];
  char local_13a;
  undefined1 local_139;
  void *local_138;
  int local_134;
  int local_130 [4];
  int local_120 [4];
  char local_110 [128];
  char local_90 [132];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_13c;
  local_139 = 0;
  local_138 = this;
  FUN_00570060(local_110,*(char **)(param_1 + 0xc));
  if (*(char **)(param_1 + 0x10) != (char *)0x0) {
    FUN_00570060(local_90,*(char **)(param_1 + 0x10));
  }
  local_134 = 0;
  pcVar1 = FUN_00570320();
  local_13a = pcVar1 != (char *)0x0;
  pcVar1 = FUN_00570320();
  if ((local_13a != '\0') || (pcVar1 != (char *)0x0)) {
    pcVar1 = local_110;
    do {
      if (*pcVar1 == ' ') {
        *pcVar1 = '\0';
        break;
      }
      pcVar1 = pcVar1 + 1;
    } while (pcVar1 != (char *)0x0);
    iVar3 = 0;
    do {
      iVar2 = FUN_005702b0((&PTR_s_THROTTLE_00775208)[iVar3]);
      if (iVar2 == 0) {
        local_139 = 1;
        if (iVar3 == 2) {
          pcVar1 = local_90;
          goto LAB_0043e401;
        }
        if (iVar3 != 9) goto LAB_0043e43d;
        pcVar1 = local_90;
        goto LAB_0043e41e;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0xe);
  }
  goto LAB_0043e526;
  while (pcVar1 = pcVar1 + 1, pcVar1 != (char *)0x0) {
LAB_0043e401:
    if (*pcVar1 == ' ') {
      *pcVar1 = '\0';
      break;
    }
  }
  goto LAB_0043e42d;
  while (pcVar1 = pcVar1 + 1, pcVar1 != (char *)0x0) {
LAB_0043e41e:
    if (*pcVar1 == ' ') {
      *pcVar1 = '\0';
      break;
    }
  }
LAB_0043e42d:
  local_134 = FUN_00553e50(*(int *)((int)this + 0xd8));
LAB_0043e43d:
  iVar3 = FUN_00553e50(*(int *)((int)this + 0xd8));
  *(int *)((int)this + 0xf0) = iVar3;
  if (iVar3 != 0) {
    FUN_0040c436(local_130);
    FUN_0040c436(local_120);
    FUN_00554cd0();
    if (local_134 != 0) {
      *(int *)((int)local_138 + 0xf0) = local_134;
      FUN_00554cd0();
    }
    if (local_120[0] != 0) {
      FUN_0056e3b0(local_120[0]);
    }
    this = local_138;
    if (local_130[0] != 0) {
      FUN_0056e3b0(local_130[0]);
      this = local_138;
    }
  }
LAB_0043e526:
  *(undefined4 *)((int)this + 0xf0) = 0;
  __security_check_cookie(local_c ^ (uint)auStack_13c);
  return;
}

