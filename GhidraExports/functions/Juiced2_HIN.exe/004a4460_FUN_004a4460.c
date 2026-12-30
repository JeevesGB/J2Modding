// FUN_004a4460 at 004a4460

undefined4 __thiscall FUN_004a4460(void *this,int param_1)

{
  bool bVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int extraout_ECX;
  undefined4 *puVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  int local_40;
  void *local_3c;
  int local_38;
  int local_34;
  undefined4 *local_30;
  int local_2c;
  undefined4 *local_28;
  int *local_24;
  int local_20;
  int local_1c;
  int local_18 [5];
  
  local_3c = this;
  puVar3 = FUN_004ace01();
  puVar10 = puVar3 + 3;
  FUN_004ace01();
  local_40 = FUN_004ace4f((int)puVar10);
  FUN_004ace01();
  iVar4 = *(int *)((int)this + 0x40);
  iVar7 = *(int *)(param_1 + 0x148);
  if ((*(int *)(iVar4 + 0x5c + (uint)(*(uint *)(iVar4 + 100) < *(uint *)(iVar4 + 0x68)) * 4) == 0)
     && (iVar4 = FUN_00566d40(), iVar4 != 0)) {
    *(ushort *)(extraout_ECX + 0x7c) = *(ushort *)(extraout_ECX + 0x7c) | 0x10;
    FUN_0044f385(extraout_ECX,*(int *)((int)this + 0x40),(int)this + 0xe0,0x3f400000);
  }
  piVar5 = FUN_004a50c3(&local_24);
  iVar4 = *(int *)(*piVar5 + 0x24);
  if (local_24 != (int *)0x0) {
    FUN_0056f0d0();
  }
  if ((iVar4 == 0) && (iVar7 == 0xc)) {
    FUN_004a4f80((int)this,param_1);
    return 1;
  }
  FUN_004a50c3(&local_24);
  iVar4 = FUN_004a8b2b();
  FUN_004a8b2b();
  FUN_004a930f(iVar4 + 0x58,puVar3 + 0xc);
  if (local_24 != (int *)0x0) {
    FUN_0056f0d0();
  }
  FUN_004a8b2b();
  FUN_004c1cae(&local_24);
  if (*(int *)((int)this + 0x9c) == 0) {
    local_28 = (undefined4 *)(**(int **)((int)this + 0xc) + 0x10);
    fVar11 = (float10)(**(code **)(*local_24 + 0x18))();
    fVar11 = (float10)(**(code **)(*local_24 + 0x14))((float)fVar11);
    (*(code *)*local_28)((float)(fVar11 - (float10)0.1));
    local_30 = (undefined4 *)(**(int **)((int)this + 0x10) + 0x10);
    fVar11 = (float10)(**(code **)(*local_24 + 0x18))();
    fVar11 = (float10)(**(code **)(*local_24 + 0x14))((float)fVar11);
    (*(code *)*local_30)((float)(fVar11 - (float10)0.1));
  }
  else {
    FUN_004a8b2b();
    iVar4 = FUN_0049d9a0();
    if (iVar4 != 0) {
      *(int *)((int)this + 0x9c) = 0;
    }
  }
  piVar5 = FUN_004a50c3(&local_28);
  iVar4 = *(int *)(*piVar5 + 0x24);
  if (local_28 != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  if (iVar4 == 0) {
    piVar5 = FUN_004a50c3(&local_28);
    iVar4 = *(int *)(*piVar5 + 0xc);
    if (local_28 != (undefined4 *)0x0) {
      FUN_0056f0d0();
    }
    if (iVar4 == 0) {
      pbVar6 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
      iVar4 = 6;
      do {
        *pbVar6 = *pbVar6 & 0xfe;
        pbVar6 = pbVar6 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      FUN_0040c3c2(local_18);
      FUN_0040c480(local_18);
      FUN_00561300(2,local_18,-1);
      goto LAB_004a46ee;
    }
  }
  else {
    pbVar6 = (byte *)(*(int *)(param_1 + 0x164) + 0x78);
    iVar4 = 6;
    do {
      *pbVar6 = *pbVar6 | 1;
      pbVar6 = pbVar6 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    FUN_0040c3c2(local_18);
    FUN_0040c480(local_18);
    FUN_00561300(2,local_18,-1);
    pbVar6 = (byte *)(*(int *)(param_1 + 0x164) + 0x7a);
    *pbVar6 = *pbVar6 & 0xfe;
LAB_004a46ee:
    if (local_18[0] != 0) {
      FUN_0056e3b0(local_18[0]);
    }
  }
  piVar5 = FUN_004a50c3(&local_28);
  if (*(int *)(*piVar5 + 0xc) == 0) {
    iVar4 = FUN_004a8b2b();
    iVar4 = *(int *)(iVar4 + 0x88);
    FUN_004a8b2b();
    iVar4 = FUN_004a94f1(iVar4);
    bVar1 = false;
    if (iVar4 == 0) goto LAB_004a4735;
  }
  else {
LAB_004a4735:
    bVar1 = true;
  }
  bVar2 = false;
  if (local_28 != (undefined4 *)0x0) {
    FUN_0056f0d0();
  }
  if (bVar1) {
    pbVar6 = (byte *)(*(int *)(param_1 + 0x164) + 0x7a);
    *pbVar6 = *pbVar6 | 1;
  }
  local_2c = FUN_004aee6d((int)puVar10);
  if (local_2c == 2) {
    bVar2 = true;
    piVar5 = FUN_004a50c3(&local_28);
    bVar1 = true;
    if (*(int *)(*piVar5 + 0x24) != 0) goto LAB_004a478c;
  }
  else {
LAB_004a478c:
    bVar1 = false;
  }
  if ((bVar2) && (local_28 != (undefined4 *)0x0)) {
    FUN_0056f0d0();
  }
  if (bVar1) {
    FUN_0040c3c2(local_18);
    FUN_0040c480(local_18);
    FUN_00561300(3,local_18,-1);
    pbVar6 = (byte *)(*(int *)(param_1 + 0x164) + 0x7b);
    *pbVar6 = *pbVar6 & 0xfe;
    if (local_18[0] != 0) {
      FUN_0056e3b0(local_18[0]);
    }
  }
  else {
    pbVar6 = (byte *)(*(int *)(param_1 + 0x164) + 0x7b);
    *pbVar6 = *pbVar6 | 1;
  }
  if (local_2c == 2) {
    piVar5 = FUN_004a50c3(&local_28);
    if ((*(int *)(*piVar5 + 0x24) == 0) || (bVar1 = true, local_40 != 3)) {
      bVar1 = false;
    }
    if (local_28 != (undefined4 *)0x0) {
      FUN_0056f0d0();
    }
    if (bVar1) {
      piVar5 = FUN_004a50c3(&local_28);
      iVar4 = *(int *)(*piVar5 + 0xc);
      if (local_28 != (undefined4 *)0x0) {
        FUN_0056f0d0();
      }
      if (iVar4 == 0) {
        iVar4 = FUN_004a8b2b();
        iVar4 = *(int *)(iVar4 + 0x88);
        FUN_004a8b2b();
        iVar7 = FUN_004a94f1(iVar4);
        if (iVar7 == 0) {
LAB_004a496a:
          iVar4 = FUN_004a8b2b();
          local_28 = *(undefined4 **)(iVar4 + 0x88);
          if (local_28 != (undefined4 *)0x0) {
            FUN_005520a0(0,0);
            iVar4 = FUN_004a8b2b();
            fVar12 = *(float *)(iVar4 + 0x8c);
            fVar13 = 0.0;
            iVar4 = FUN_004a8b2b();
            FUN_004b9cb3((void *)0x0,(int *)(iVar4 + 200),fVar12,fVar13);
            FUN_004a8b2b();
            iVar4 = (int)local_28 + -1;
LAB_004a4be6:
            FUN_004b9def(iVar4,0);
          }
        }
        else if (iVar4 != 0) {
          iVar7 = FUN_004a8b2b();
          fVar12 = *(float *)(iVar7 + 0x8c);
          fVar13 = 0.0;
          iVar7 = FUN_004a8b2b();
          FUN_004b9cb3("CLICK",(int *)(iVar7 + 200),fVar12,fVar13);
          FUN_004a8b2b();
          FUN_004a8b2b();
          iVar4 = iVar4 + -1;
LAB_004a48f8:
          FUN_004a9762(puVar3 + 0xc,iVar4);
          FUN_004a8b2b();
          FUN_004b9def(iVar4,0);
          iVar4 = FUN_004a8b2b();
          FUN_004a50c3(&local_28);
          FUN_004a5ee2(iVar4 + 0x58,puVar3 + 0xc);
          if (local_28 != (undefined4 *)0x0) {
            FUN_0056f0d0();
          }
          iVar4 = FUN_004a8b2b();
          FUN_004a8b2b();
          FUN_004a9497(iVar4 + 0x58,puVar3 + 0xc);
        }
      }
    }
    else {
      piVar5 = FUN_004a50c3(&local_28);
      if ((*(int *)(*piVar5 + 0x24) == 0) || (bVar1 = true, local_40 != 4)) {
        bVar1 = false;
      }
      if (local_28 != (undefined4 *)0x0) {
        FUN_0056f0d0();
      }
      if (bVar1) {
        piVar5 = FUN_004a50c3(&local_28);
        iVar4 = *(int *)(*piVar5 + 0xc);
        if (local_28 != (undefined4 *)0x0) {
          FUN_0056f0d0();
        }
        if (iVar4 == 0) {
          iVar4 = FUN_004a8b2b();
          iVar4 = *(int *)(iVar4 + 0x88);
          iVar8 = FUN_004a8b2b();
          iVar7 = *(int *)(iVar8 + 0xcc);
          iVar8 = *(int *)(iVar8 + 200);
          FUN_004a8b2b();
          iVar9 = FUN_004a94f1(iVar4);
          if (iVar9 == 0) {
LAB_004a4b5c:
            iVar4 = FUN_004a8b2b();
            puVar3 = *(undefined4 **)(iVar4 + 0x88);
            local_28 = puVar3;
            iVar4 = FUN_004a8b2b();
            if (puVar3 != (undefined4 *)
                          ((*(int *)(iVar4 + 0xcc) - *(int *)(iVar4 + 200)) / 0x4c + -1)) {
              FUN_005520a0(0,0);
              iVar4 = FUN_004a8b2b();
              fVar12 = -0.0 - *(float *)(iVar4 + 0x8c);
              fVar13 = 0.0;
              iVar4 = FUN_004a8b2b();
              FUN_004b9cb3((void *)0x0,(int *)(iVar4 + 200),fVar12,fVar13);
              FUN_004a8b2b();
              iVar4 = (int)local_28 + 1;
              goto LAB_004a4be6;
            }
          }
          else if (iVar4 != (iVar7 - iVar8) / 0x4c + -1) {
            iVar7 = FUN_004a8b2b();
            fVar12 = -0.0 - *(float *)(iVar7 + 0x8c);
            fVar13 = 0.0;
            iVar7 = FUN_004a8b2b();
            FUN_004b9cb3("CLICK",(int *)(iVar7 + 200),fVar12,fVar13);
            local_28 = (undefined4 *)FUN_004a8b2b();
            FUN_004a8b2b();
            iVar4 = iVar4 + 1;
            goto LAB_004a48f8;
          }
        }
      }
      else if (local_40 == 3) {
        piVar5 = FUN_004a50c3(&local_28);
        iVar4 = *(int *)(*piVar5 + 0xc);
        if (local_28 != (undefined4 *)0x0) {
          FUN_0056f0d0();
        }
        if (iVar4 == 0) goto LAB_004a496a;
      }
      else if (local_40 == 4) {
        piVar5 = FUN_004a50c3(&local_28);
        iVar4 = *(int *)(*piVar5 + 0xc);
        if (local_28 != (undefined4 *)0x0) {
          FUN_0056f0d0();
        }
        if (iVar4 == 0) goto LAB_004a4b5c;
      }
    }
  }
  bVar1 = false;
  iVar4 = FUN_004aee6d((int)puVar10);
  if (iVar4 == 2) {
    bVar1 = true;
    piVar5 = FUN_004a50c3(&local_28);
    bVar2 = true;
    if (*(int *)(*piVar5 + 0x24) != 0) goto LAB_004a4c1b;
  }
  else {
LAB_004a4c1b:
    bVar2 = false;
  }
  if ((bVar1) && (local_28 != (undefined4 *)0x0)) {
    FUN_0056f0d0();
  }
  bVar1 = false;
  if (bVar2) {
    pbVar6 = (byte *)(*(int *)(param_1 + 0x164) + 0x7b);
    *pbVar6 = *pbVar6 & 0xfe;
  }
  else {
    pbVar6 = (byte *)(*(int *)(param_1 + 0x164) + 0x7b);
    *pbVar6 = *pbVar6 | 1;
  }
  if (local_40 < 3) goto LAB_004a4ead;
  if (local_40 < 5) {
    piVar5 = FUN_004a50c3(&local_2c);
    iVar4 = *(int *)(*piVar5 + 0x24);
    if (local_2c != 0) {
      FUN_0056f0d0();
      local_2c = 0;
    }
    if (iVar4 == 0) {
      piVar5 = FUN_004a50c3(&local_28);
      if (*(int *)(*piVar5 + 0xc) == 0) {
        FUN_004a651a(puVar10,*(int *)((int)local_3c + 0x18));
      }
      if (local_28 != (undefined4 *)0x0) {
        FUN_0056f0d0();
        local_28 = (undefined4 *)0x0;
      }
    }
    piVar5 = FUN_004a50c3(&local_1c);
    FUN_004a6424(*piVar5);
  }
  else {
    if (local_40 == 5) {
      iVar4 = FUN_004aee6d((int)puVar10);
      if (iVar4 < 2) {
        FUN_004a4ec2((int)local_3c,param_1);
      }
      goto LAB_004a4ead;
    }
    if (local_40 != 6) {
      if (local_40 == 7) {
        iVar4 = FUN_004aee6d((int)puVar10);
        if (iVar4 == 2) {
          iVar4 = FUN_004a99a3();
          FUN_004ac151(iVar4);
          FUN_004a8b2b();
          FUN_004b9dc0(0,1);
          FUN_0054fe70(0);
          FUN_00551ae0(*(int *)(param_1 + 0xcc),2,"loadstart");
        }
      }
      else if (local_40 == 0xc) {
        piVar5 = FUN_004a50c3(&local_40);
        iVar4 = *(int *)(*piVar5 + 0x24);
        if (local_40 != 0) {
          FUN_0056f0d0();
          local_40 = 0;
        }
        if (iVar4 == 0) {
          FUN_004a4f80((int)local_3c,param_1);
        }
      }
      goto LAB_004a4ead;
    }
    iVar4 = FUN_004a8b2b();
    iVar4 = *(int *)(iVar4 + 0x88);
    FUN_004a8b2b();
    iVar4 = FUN_004a94f1(iVar4);
    if (iVar4 == 0) {
LAB_004a4d5e:
      bVar2 = false;
    }
    else {
      bVar1 = true;
      piVar5 = FUN_004a50c3(&local_38);
      bVar2 = true;
      if (*(int *)(*piVar5 + 0xc) != 0) goto LAB_004a4d5e;
    }
    if ((bVar1) && (local_38 != 0)) {
      FUN_0056f0d0();
      local_38 = 0;
    }
    if (!bVar2) goto LAB_004a4ead;
    FUN_005520a0(0,0);
    piVar5 = FUN_004a50c3(&local_30);
    iVar4 = *piVar5;
    piVar5 = FUN_004a50c3(&local_34);
    *(uint *)(*piVar5 + 0x24) = (uint)(*(int *)(iVar4 + 0x24) == 0);
    if (local_34 != 0) {
      FUN_0056f0d0();
      local_34 = 0;
    }
    if (local_30 != (undefined4 *)0x0) {
      FUN_0056f0d0();
      local_30 = (undefined4 *)0x0;
    }
    piVar5 = FUN_004a50c3(&local_20);
    local_1c = local_20;
    if (*(int *)(*piVar5 + 0xc) == 0) {
      FUN_004a651a(puVar10,*(int *)((int)local_3c + 0x18));
      local_1c = local_20;
    }
  }
  if (local_1c != 0) {
    FUN_0056f0d0();
  }
LAB_004a4ead:
  FUN_00499328();
  return 1;
}

