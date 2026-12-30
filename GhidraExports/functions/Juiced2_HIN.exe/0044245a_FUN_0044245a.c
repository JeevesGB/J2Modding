// FUN_0044245a at 0044245a

undefined4 __thiscall FUN_0044245a(void *this,int param_1)

{
  byte *pbVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  int local_e0 [4];
  int local_d0 [4];
  int local_c0 [4];
  int local_b0 [4];
  int local_a0 [4];
  int local_90 [4];
  int local_80 [4];
  int local_70 [4];
  int local_60 [23];
  
  if (*(int *)((int)this + 0xb4) == 0) {
    if (*(int *)((int)this + 0xb0) != -1) {
      FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"extras");
LAB_0044276e:
      FUN_005520a0(0,0);
      return 1;
    }
    piVar4 = FUN_0056f6d0();
    if ((piVar4 == (int *)0x0) || (piVar4 = FUN_0056f6d0(), piVar4[0x10] == 0)) {
      iVar3 = FUN_00550d20();
      if (iVar3 != 0) {
        return 1;
      }
      FUN_0040c3eb(local_70);
      FUN_0040c3eb(local_90);
      FUN_0040c436(local_b0);
      FUN_005513a0(2,local_b0,local_90,local_70,(int *)((int)this + 0xb0),0);
      if (local_b0[0] != 0) {
        FUN_0056e3b0(local_b0[0]);
      }
      if (local_90[0] != 0) {
        FUN_0056e3b0(local_90[0]);
      }
      if (local_70[0] == 0) {
        return 1;
      }
      FUN_0056e3b0(local_70[0]);
      return 1;
    }
    iVar3 = *(int *)(param_1 + 0x148);
    if (((*(int *)((int)this + 0x9c) == 0) &&
        (*(int *)(*(int *)((int)this + *(int *)((int)this + 0xc) * 4 + 0x10) + 0x1c4) !=
         *(int *)((int)this + 0xa8))) && ((iVar3 == 3 || (iVar3 == 4)))) {
      *(undefined4 *)((int)this + 0xa0) = 1;
      *(undefined4 *)((int)this + 0xac) = 1;
      if (*(int *)((int)this + 0xc) == 0) {
        FUN_00441a2b((int)this);
      }
    }
    pcVar8 = "REQUESTING";
    *(undefined4 *)((int)this + 0xa8) =
         *(undefined4 *)(*(int *)((int)this + *(int *)((int)this + 0xc) * 4 + 0x10) + 0x1c4);
    FUN_00408cd6();
    iVar7 = FUN_00552340(pcVar8);
    if (*(int *)((int)this + 0xa4) != 0) {
      if (iVar7 != 0) {
        FUN_0047f22c(iVar7 + 0x5c);
      }
      piVar4 = (int *)FUN_004c9916();
      iVar7 = *(int *)(*piVar4 + 0x24);
      if (iVar3 != 0) {
        FUN_0056f0d0();
      }
      if (iVar7 != 0) {
        return 1;
      }
      FUN_00441f88((int)this);
      iVar7 = 1;
      *(undefined4 *)((int)this + 0xa4) = 0;
      iVar3 = FUN_004ca594();
      FUN_004b9dc0(iVar3,iVar7);
      if (*(int *)((int)this + 0x9c) == 0) {
        if (DAT_00798cb0 == 0) {
          return 1;
        }
        pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
        *pbVar1 = *pbVar1 & 0xfe;
        return 1;
      }
      iVar3 = *(int *)(param_1 + 0x164);
LAB_00442893:
      *(byte *)(iVar3 + 0x7b) = *(byte *)(iVar3 + 0x7b) & 0xfe;
      return 1;
    }
    if (iVar7 != 0) {
      FUN_0047f22c(iVar7 + 0x5c);
    }
    uVar6 = 0;
    if (*(int *)((int)this + 0xac) != 0) {
      *(undefined4 *)((int)this + 0xac) = 0;
      *(undefined4 *)((int)this + 0xa0) = 1;
      FUN_00441d8e(param_1);
      return 1;
    }
    FUN_004a8b2b();
    FUN_004a919e((int)this + 0x1c,1);
    if (*(int *)((int)this + 0x9c) == 0) {
      if (iVar3 == 1) {
        if (*(int *)((int)this + 0xc) < 1) {
          return 1;
        }
        FUN_004419a1(*(int *)((int)this + 0xc) + -1);
      }
      else {
        if (iVar3 == 2) {
          if (1 < *(int *)((int)this + 0xc)) {
            return 1;
          }
          FUN_004419a1(*(int *)((int)this + 0xc) + 1);
          return 1;
        }
        if (iVar3 == 5) {
          if (DAT_00798cb0 == 0) {
            return 1;
          }
          puVar2 = (uint *)(*(int *)((int)this + *(int *)((int)this + 0xc) * 4 + 0x10) + 0x154);
          *puVar2 = *puVar2 & 0xfffffbff;
          FUN_004335c5((void *)0x0,0xff000000);
          *(undefined4 *)((int)this + 0x9c) = 1;
          pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
          *pbVar1 = *pbVar1 | 1;
          iVar3 = *(int *)(param_1 + 0x164);
          goto LAB_00442893;
        }
        if (iVar3 == 0xc) {
          FUN_00551ae0(*(int *)(param_1 + 0xcc),1,"extras");
          goto LAB_0044276e;
        }
      }
      goto LAB_00442bd7;
    }
    if ((((iVar3 == 1) || (iVar3 == 8)) && (uVar5 = *(uint *)((int)this + 0xa0), 1 < (int)uVar5)) ||
       (((iVar3 == 2 || (iVar3 == 9)) && (uVar5 = *(uint *)((int)this + 0xa0), uVar5 < DAT_00798cb0)
        ))) {
      if (iVar3 == 1) {
        iVar7 = uVar5 - 1;
LAB_00442978:
        *(int *)((int)this + 0xa0) = iVar7;
      }
      else {
        if (iVar3 == 2) {
          iVar7 = uVar5 + 1;
          goto LAB_00442978;
        }
        if (iVar3 == 8) {
          *(uint *)((int)this + 0xa0) = uVar5 - 5;
          if ((int)(uVar5 - 5) < 1) {
            *(undefined4 *)((int)this + 0xa0) = 1;
          }
        }
        else if ((iVar3 == 9) && (*(uint *)((int)this + 0xa0) = uVar5 + 5, DAT_00798cb0 < uVar5 + 5)
                ) {
          *(uint *)((int)this + 0xa0) = DAT_00798cb0;
        }
      }
      iVar7 = FUN_004ca4fc(*(uint *)((int)this + 0xa0));
      if (iVar7 == 0) {
        FUN_004b9cb3("SELECT",(int *)((int)this + 0x7c),0.0,*(float *)((int)this + 0x54));
        iVar9 = 1;
        iVar7 = FUN_004ca594();
        FUN_004b9dc0(iVar7,iVar9);
      }
      else {
        *(undefined4 *)((int)this + 0xa4) = 1;
        *(undefined4 *)((int)this + 0xac) = 0;
        if ((*(int *)((int)this + 0x80) - *(int *)((int)this + 0x7c)) / 0x4c != 0) {
          do {
            FUN_00433834(1);
            uVar6 = uVar6 + 1;
          } while (uVar6 < (uint)((*(int *)((int)this + 0x80) - *(int *)((int)this + 0x7c)) / 0x4c))
          ;
        }
      }
    }
    if (iVar3 == 7) {
      FUN_004c2150();
    }
    if (iVar3 == 0xc) {
      puVar2 = (uint *)(*(int *)((int)this + *(int *)((int)this + 0xc) * 4 + 0x10) + 0x154);
      *puVar2 = *puVar2 | 0x400;
      FUN_004335c5((void *)0x0,0xffffffff);
      *(undefined4 *)((int)this + 0x9c) = 0;
      FUN_0040c436(local_d0);
      FUN_00561300(0,local_d0,-1);
      if (local_d0[0] != 0) {
        FUN_0056e3b0(local_d0[0]);
      }
      pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
      *pbVar1 = *pbVar1 & 0xfe;
      pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7b);
      *pbVar1 = *pbVar1 | 1;
    }
LAB_00442bd7:
    if (iVar3 != 6) {
      return 1;
    }
    FUN_0044224a();
    return 1;
  }
  if (*(int *)((int)this + 0xb8) == 0x3e5) {
    return 1;
  }
  iVar3 = Ordinal_1082((int *)((int)this + 0xb8));
  if ((iVar3 != 0) ||
     (iVar3 = *(int *)(*(int *)(*(int *)(*(int *)((int)this + 0x168) + 4) + 0xc) + 8), iVar3 == 0))
  {
    FUN_0040c3eb(local_60);
    FUN_0040c3eb(local_a0);
    FUN_0040c436(local_e0);
    FUN_005513a0(2,local_e0,local_a0,local_60,0,0);
    if (local_e0[0] != 0) {
      FUN_0056e3b0(local_e0[0]);
    }
    if (local_a0[0] != 0) {
      FUN_0056e3b0(local_a0[0]);
    }
    if (local_60[0] != 0) {
      FUN_0056e3b0(local_60[0]);
    }
    goto LAB_0044272f;
  }
  *(int *)((int)this + 0xa0) = iVar3;
  puVar2 = (uint *)(*(int *)((int)this + *(int *)((int)this + 0xc) * 4 + 0x10) + 0x154);
  *puVar2 = *puVar2 & 0xfffffbff;
  FUN_004335c5((void *)0x0,0xff000000);
  *(undefined4 *)((int)this + 0x9c) = 1;
  if (*(int *)((int)this + 0xa0) < 0xb) {
    iVar3 = FUN_00555d30();
    iVar3 = __stricmp((char *)(iVar3 + 0x110),"laps_c");
    if (iVar3 != 0) {
      iVar3 = FUN_00555d30();
      iVar3 = __stricmp((char *)(iVar3 + 0x110),"laps_d");
      if (iVar3 != 0) goto LAB_004425b2;
    }
    FUN_004c20eb();
    FUN_005914f0();
    iVar3 = FUN_004c2137();
    if (iVar3 == 0) goto LAB_004425b2;
    FUN_0040c436(local_80);
    FUN_00561300(0,local_80,-1);
    if (local_80[0] != 0) {
      FUN_0056e3b0(local_80[0]);
    }
    pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
    *pbVar1 = *pbVar1 & 0xfe;
  }
  else {
LAB_004425b2:
    pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
    *pbVar1 = *pbVar1 | 1;
  }
  iVar3 = FUN_004ca4fc(*(uint *)((int)this + 0xa0));
  if (iVar3 == 0) {
    FUN_004b9cb3("SELECT",(int *)((int)this + 0x7c),0.0,*(float *)((int)this + 0x54));
    iVar7 = 1;
    iVar3 = FUN_004ca594();
    FUN_004b9dc0(iVar3,iVar7);
  }
  else {
    uVar6 = 0;
    *(undefined4 *)((int)this + 0xa4) = 1;
    *(undefined4 *)((int)this + 0xac) = 0;
    if ((*(int *)((int)this + 0x80) - *(int *)((int)this + 0x7c)) / 0x4c != 0) {
      do {
        FUN_00433834(1);
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)((*(int *)((int)this + 0x80) - *(int *)((int)this + 0x7c)) / 0x4c));
    }
  }
  FUN_0040c436(local_c0);
  FUN_00561300(3,local_c0,-1);
  if (local_c0[0] != 0) {
    FUN_0056e3b0(local_c0[0]);
  }
  pbVar1 = (byte *)(*(int *)(param_1 + 0x164) + 0x7b);
  *pbVar1 = *pbVar1 & 0xfe;
LAB_0044272f:
  FUN_0056e3b0(*(int *)((int)this + 0x168));
  *(undefined4 *)((int)this + 0xb4) = 0;
  return 1;
}

