// FUN_00435fc9 at 00435fc9

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00435fc9(void *this,int param_1)

{
  short *psVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  short *extraout_EDX;
  short *extraout_EDX_00;
  short *extraout_EDX_01;
  short *extraout_EDX_02;
  char *pcVar6;
  byte bStack_44;
  uint local_40;
  uint local_3c;
  int local_38 [4];
  int local_28 [4];
  int local_18 [5];
  
  iVar5 = *(int *)(param_1 + 0x148);
  if (iVar5 == 5) {
    local_3c = *(uint *)((int)this + 0x5b0);
    *(undefined4 *)((int)this + 0x5b0) = 0;
    iVar5 = *(int *)(param_1 + 300);
    iVar3 = __stricmp(*(char **)(iVar5 + 0x4c),"DONE");
    if (iVar3 == 0) {
      psVar1 = (short *)((int)this + 0x20c);
      uVar4 = FUN_00570040(psVar1);
      if (*(uint *)((int)this + 0x30c) <= uVar4) {
        if ((*(int *)((int)this + 0x5bc) != 0) && (iVar5 = FUN_0040ab53(psVar1), iVar5 != 0)) {
          FUN_0040c436(local_18);
          FUN_0040c436(local_28);
          FUN_0040c436(local_38);
          FUN_005513a0(2,local_38,local_28,local_18,0,0);
          if (local_38[0] != 0) {
            FUN_0056e3b0(local_38[0]);
          }
          if (local_28[0] != 0) {
            FUN_0056e3b0(local_28[0]);
          }
          if (local_18[0] != 0) {
            FUN_0056e3b0(local_18[0]);
          }
          goto LAB_00436380;
        }
        if ((*(code **)((int)this + 0x314) != (code *)0x0) &&
           (iVar5 = (**(code **)((int)this + 0x314))(), iVar5 == 0)) goto LAB_00436380;
        if (*(short **)((int)this + 0x318) != (short *)0x0) {
          FUN_005700a0(*(short **)((int)this + 0x318),psVar1);
        }
        FUN_005520a0(0,0);
        pcVar6 = (char *)((int)this + 0x564);
LAB_00436128:
        FUN_00551ae0(*(int *)(param_1 + 0xcc),1,pcVar6);
        goto LAB_00436380;
      }
    }
    else {
      iVar3 = __stricmp(*(char **)(iVar5 + 0x4c),"BACKSPACE");
      if (iVar3 == 0) {
        if (*(int *)((int)this + 0x5b4) != 0) {
          *(int *)((int)this + 0x5b4) = 0;
        }
        iVar5 = FUN_00570040((short *)((int)this + 0x20c));
        if (iVar5 != 0) {
          iVar5 = FUN_00570040(extraout_EDX);
          *(undefined2 *)((int)this + iVar5 * 2 + 0x20a) = 0;
LAB_004362c1:
          FUN_005520a0(0,0);
        }
LAB_004362ce:
        FUN_0043595c((int)this);
        goto LAB_00436380;
      }
      iVar3 = __stricmp(*(char **)(iVar5 + 0x4c),"SPACE");
      if (iVar3 == 0) {
        bVar2 = FUN_0043589e(' ');
        if (CONCAT31(extraout_var,bVar2) != 0) {
          if (*(int *)((int)this + 0x5b4) != 0) {
            *(undefined2 *)((int)this + 0x20c) = 0;
            *(int *)((int)this + 0x5b4) = 0;
          }
          uVar4 = FUN_00570040((short *)((int)this + 0x20c));
          if (uVar4 < *(uint *)((int)this + 0x310)) {
            FUN_00570130(extraout_ECX," ");
            goto LAB_004362c1;
          }
          goto LAB_004362ce;
        }
      }
      else {
        iVar3 = __stricmp(*(char **)(iVar5 + 0x4c),"SHIFT");
        if (iVar3 == 0) {
          if (local_3c == 0) {
            *(undefined4 *)((int)this + 0x5b0) = 1;
          }
          else {
            *(undefined4 *)((int)this + 0x5b0) = 0;
            FUN_00435a29((int)this);
          }
        }
        else {
          bVar2 = FUN_0043589e(**(char **)((uint)(*(uint *)(iVar5 + 0x1bc) <
                                                 *(uint *)(iVar5 + 0x1c0)) * 0x10 + 0x19c + iVar5));
          if (CONCAT31(extraout_var_00,bVar2) != 0) {
            if (*(int *)((int)this + 0x5b4) != 0) {
              *(undefined2 *)((int)this + 0x20c) = 0;
              *(int *)((int)this + 0x5b4) = 0;
            }
            uVar4 = FUN_00570040((short *)((int)this + 0x20c));
            if (uVar4 < *(uint *)((int)this + 0x310)) {
              FUN_00570170(extraout_ECX_00,extraout_EDX_00);
              goto LAB_004362c1;
            }
            goto LAB_004362ce;
          }
        }
      }
    }
  }
  else if (iVar5 == 6) {
    iVar5 = *(int *)((int)this + 0x5b0);
    *(undefined4 *)((int)this + 0x5a8) = 0;
    *(int *)((int)this + 0x5b0) = 0;
    if (iVar5 == 0) {
      *(uint *)((int)this + 0x5ac) = (uint)(*(uint *)((int)this + 0x5ac) == 0);
    }
  }
  else {
    if (iVar5 != 7) {
      if (iVar5 != 0xc) goto LAB_00436380;
      FUN_005520a0(0,0);
      pcVar6 = (char *)((int)this + 0x524);
      goto LAB_00436128;
    }
    if (*(int *)((int)this + 0x520) == 0) goto LAB_00436380;
    *(undefined4 *)((int)this + 0x5b0) = 0;
    *(uint *)((int)this + 0x5a8) = (uint)(*(uint *)((int)this + 0x5a8) == 0);
  }
  FUN_005520a0(0,0);
LAB_00436380:
  iVar5 = (**(code **)(**(int **)(DAT_007a08e8 + 0x18) + 0x54))(&local_40);
  if (iVar5 != 0) {
    if (bStack_44 == 8) {
      if (*(int *)((int)this + 0x5b4) != 0) {
        *(undefined2 *)((int)this + 0x20c) = 0;
        *(int *)((int)this + 0x5b4) = 0;
      }
      iVar5 = FUN_00570040((short *)((int)this + 0x20c));
      if (iVar5 != 0) {
        iVar5 = FUN_00570040(extraout_EDX_02);
        *(undefined2 *)((int)this + iVar5 * 2 + 0x20a) = 0;
        FUN_005520a0(0,0);
      }
      *(undefined4 *)((int)this + 0x5b0) = 0;
      FUN_0043595c((int)this);
    }
    else if ((bStack_44 != 9) && (bStack_44 != 0xe)) {
      if (bStack_44 == 0xf) {
        *(undefined4 *)((int)this + 0x5b0) = 0;
        FUN_005520a0(0,0);
      }
      else if (((char)bStack_44 < '\x1b') || ('\x1c' < (char)bStack_44)) {
        if (*(int *)((int)this + 0x5a4) == 0) {
          bStack_44 = bStack_44 | 0x20;
        }
        bVar2 = FUN_0043589e(bStack_44);
        if (CONCAT31(extraout_var_01,bVar2) == 0) {
          FUN_005520a0(0,0);
        }
        else {
          if (*(int *)((int)this + 0x5b4) != 0) {
            *(undefined2 *)((int)this + 0x20c) = 0;
            *(int *)((int)this + 0x5b4) = 0;
          }
          uVar4 = FUN_00570040((short *)((int)this + 0x20c));
          if (uVar4 < *(uint *)((int)this + 0x310)) {
            iVar5 = FUN_00570040(extraout_EDX_01);
            *(undefined2 *)((int)this + iVar5 * 2 + 0x20e) = 0;
            *(short *)((int)this + iVar5 * 2 + 0x20c) = (short)(char)bStack_44;
            FUN_005520a0(0,0);
          }
          FUN_0043595c((int)this);
        }
        *(undefined4 *)((int)this + 0x5b0) = 0;
      }
    }
  }
  FUN_00435a29((int)this);
  if (*(int *)((int)this + 0x5b8) == 0) {
    pcVar6 = "string";
  }
  else {
    pcVar6 = "string_small";
  }
  iVar5 = FUN_0056a1a0(pcVar6,0);
  if (iVar5 != 0) {
    if (*(int *)((int)this + 0x31c) == 0) {
      FUN_0040c3c2(&local_3c);
      FUN_00552c30(*(int **)(iVar5 + 0x14c),*(undefined4 **)((int)this + 0x5c4));
    }
    else {
      FUN_0040c3c2(&local_3c);
      local_40 = 0;
      iVar5 = FUN_00570040((short *)((int)this + 0x20c));
      if (iVar5 != 0) {
        do {
          FUN_0040c515(&local_3c);
          local_40 = local_40 + 1;
          uVar4 = FUN_00570040((short *)((int)this + 0x20c));
        } while (local_40 < uVar4);
      }
    }
    FUN_005649e0();
    if (local_3c != 0) {
      FUN_0056e3b0(local_3c);
    }
  }
  local_40 = 0xaf000000;
  if ((_DAT_007dec98 & 1) == 0) {
    _DAT_007dec98 = _DAT_007dec98 | 1;
    DAT_007dec94 = 0xaf404040;
  }
  iVar5 = *(int *)(param_1 + 300);
  iVar3 = *(int *)((int)this + 0x5c0);
  if (iVar3 != iVar5) {
    if (iVar3 != 0) {
      FUN_004333be(0xaf000000);
    }
    *(int *)((int)this + 0x5c0) = iVar5;
    if (iVar5 != 0) {
      FUN_004333be(DAT_007dec94);
    }
  }
  return 1;
}

