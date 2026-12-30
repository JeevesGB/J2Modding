// FUN_0040a63d at 0040a63d

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040a63d(int param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  uint *puVar7;
  void *extraout_ECX;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  void *extraout_ECX_02;
  undefined1 auVar8 [4];
  int iVar9;
  undefined4 *puVar10;
  int local_ac [4];
  int local_9c;
  int local_98;
  int *local_94;
  undefined1 local_90 [4];
  char local_8c [132];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_9c = param_2;
  local_94 = (int *)0x0;
  iVar3 = _rand();
  FUN_005a71f0(iVar3);
  piVar4 = FUN_00571db0();
  piVar4 = (int *)FUN_00401063(0x50c,0x10,0,0,piVar4);
  if (piVar4 == (int *)0x0) {
    local_90 = (undefined1  [4])0x0;
  }
  else {
    local_90 = (undefined1  [4])FUN_004049f1(piVar4);
  }
  if ((DAT_007a08e8 == 0) || (DAT_007a0bec != 0)) {
    if (local_90 == (undefined1  [4])0x0) goto LAB_0040aab1;
    FUN_0040608d((uint)local_90);
    auVar8 = local_90;
  }
  else {
    builtin_strncpy(local_8c,"event.evt",10);
    if (0 < param_1) {
      local_98 = 0;
      do {
        iVar3 = local_9c;
        iVar9 = local_98 * 4;
        iVar5 = __stricmp(*(char **)(iVar9 + local_9c),"-e");
        if (iVar5 == 0) {
          pcVar6 = *(char **)(iVar9 + 4 + iVar3);
          local_94 = (int *)0x1;
          iVar3 = -(int)pcVar6;
          do {
            cVar2 = *pcVar6;
            pcVar6[(int)(local_8c + iVar3)] = cVar2;
            pcVar6 = pcVar6 + 1;
          } while (cVar2 != '\0');
          puVar1 = (undefined4 *)(local_90 + 3);
          do {
            puVar10 = puVar1;
            puVar1 = (undefined4 *)((int)puVar10 + 1);
          } while (*(char *)((int)puVar10 + 1) != '\0');
          *(undefined4 *)((int)puVar10 + 1) = 0x7476652e;
          *(undefined1 *)((int)puVar10 + 5) = 0;
          iVar3 = local_9c;
        }
        puVar1 = (undefined4 *)(iVar9 + iVar3);
        iVar5 = __stricmp((char *)*puVar1,"-frontend");
        if (iVar5 == 0) {
          local_94 = (int *)0x0;
        }
        iVar5 = __stricmp((char *)*puVar1,"-noursula");
        if (iVar5 == 0) {
          FUN_00516b31(-1);
          FUN_0051b23c(extraout_ECX);
          DAT_007a08f0 = 1;
        }
        iVar5 = __stricmp((char *)*puVar1,"-cardebug");
        if (iVar5 == 0) {
          DAT_007a08ec = 1;
          FUN_0051744c(*(void **)(DAT_007992bc + 0x24),5);
          FUN_0051744c(*(void **)(DAT_007992bc + 0x24),0);
          FUN_00516b31(-1);
          FUN_0051b23c(extraout_ECX_00);
          DAT_007a08f0 = 1;
        }
        iVar5 = __stricmp((char *)*puVar1,"-name");
        if (iVar5 == 0) {
          FUN_00570060(&DAT_007a0a5c,*(char **)(iVar9 + 4 + iVar3));
        }
        iVar5 = __stricmp((char *)*puVar1,"-team");
        if (iVar5 == 0) {
          DAT_007695c7 = **(char **)(iVar9 + 4 + iVar3) + -0x30;
        }
        iVar3 = __stricmp((char *)*puVar1,"-quickDisconnect");
        if (iVar3 == 0) {
          _DAT_0076b5a4 = 0x41000000;
          DAT_0076b5a8 = DAT_00773474;
        }
        iVar3 = __stricmp((char *)*puVar1,"-memdump");
        if (iVar3 == 0) {
          *(undefined4 *)((int)local_90 + 0x46c) = 1;
        }
        iVar3 = __stricmp((char *)*puVar1,"-neverAllReady");
        if (iVar3 == 0) {
          DAT_007a0a34 = 1;
        }
        iVar3 = __stricmp((char *)*puVar1,"-InstantReadyUp");
        if (iVar3 == 0) {
          _DAT_007a0a38 = 1;
        }
        iVar3 = __stricmp((char *)*puVar1,"-SinglePlayerAdhoc");
        if (iVar3 == 0) {
          DAT_007a0a3c = (uint)(DAT_007a0a3c == 0);
        }
        iVar3 = __stricmp((char *)*puVar1,"-tdbg");
        if (iVar3 == 0) {
          DAT_007a0908 = 1;
        }
        puVar7 = FUN_006b94b0((uint *)*puVar1,".jgsf");
        if (puVar7 != (uint *)0x0) {
          FUN_0040c3eb(local_ac);
          FUN_0040c480(&DAT_007a5368);
          if (local_ac[0] != 0) {
            FUN_0056e3b0(local_ac[0]);
          }
        }
        local_98 = local_98 + 1;
      } while (local_98 < param_1);
    }
    if (((DAT_007d4704 == 0) && (local_94 == (int *)0x0)) && (*(int *)(DAT_007a08e8 + 0x414) == 0))
    {
      piVar4 = FUN_00571db0();
      piVar4 = (int *)FUN_00401063(0x74,0x10,0,0,piVar4);
      if (piVar4 != (int *)0x0) {
        FUN_0043a311(piVar4,"legals",1,1);
      }
      FUN_00408582();
      FUN_0056f0d0();
    }
    else {
      (**(code **)(**(int **)(DAT_007a08e8 + 0x3d8) + 0x48))(0);
      FUN_0051b23c(extraout_ECX_01);
      FUN_0051b23c(extraout_ECX_02);
      piVar4 = FUN_00571db0();
      piVar4 = (int *)FUN_00401063(0x74,0x10,0,0,piVar4);
      if (piVar4 == (int *)0x0) {
        local_94 = (int *)0x0;
      }
      else {
        local_94 = FUN_0043a311(piVar4,"loadstart",1,0);
      }
      FUN_00409d5a();
      *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x18) + 0x28) = 0;
      FUN_0040c3eb(local_ac);
      FUN_00402ec2((size_t)local_ac);
      if (local_ac[0] != 0) {
        FUN_0056e3b0(local_ac[0]);
      }
      *(undefined4 *)(*(int *)(DAT_007a08e8 + 0x370) + 0x54) = 0;
      FUN_00408582();
      FUN_0056f0d0();
      if (*(int *)(DAT_007a08e8 + 0x414) == 0) {
        FUN_004f81d3(*(undefined4 **)(DAT_007a08e8 + 900),local_8c);
      }
      else {
        FUN_004fcd6e();
      }
    }
    auVar8 = local_90;
    FUN_00407575();
    if (auVar8 == (undefined1  [4])0x0) goto LAB_0040aab1;
    FUN_0040608d((uint)auVar8);
  }
  FUN_0056e3b0((int)auVar8);
LAB_0040aab1:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

