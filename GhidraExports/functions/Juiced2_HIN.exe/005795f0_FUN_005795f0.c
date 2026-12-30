// FUN_005795f0 at 005795f0

void FUN_005795f0(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int *in_EAX;
  undefined4 *puVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  int *piVar8;
  int iVar9;
  bool bVar10;
  uint *local_c;
  uint *puStack_8;
  
  bVar10 = DAT_007a0b9c != 0;
  if (bVar10) {
    EnterCriticalSection(DAT_007abfa0);
  }
  puVar3 = FUN_0057c460();
  if (bVar10) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  local_c = (uint *)FUN_0056e300(0x801,0x10,0,0,puVar3);
  iVar9 = 0;
  if ((int *)*in_EAX != (int *)0x0) {
    iVar4 = (**(code **)(*(int *)*in_EAX + 0x14))(local_c,0x800);
    while (iVar4 == 0x800) {
      local_c = (uint *)FUN_0056e410(iVar9 + 0x1001);
      iVar4 = (**(code **)(*(int *)*in_EAX + 0x14))((int)local_c + iVar9 + 0x800,0x800);
      iVar9 = iVar9 + 0x800;
    }
    iVar9 = iVar9 + iVar4;
  }
  puVar1 = (uint *)(iVar9 + (int)local_c);
  *(undefined1 *)puVar1 = 0;
  puVar5 = local_c;
  do {
    puVar7 = puVar5;
    if (puVar1 <= puVar7) {
      FUN_0056e3b0((int)local_c);
      return;
    }
    puVar5 = FUN_006b9da0(puVar7,'\n');
    puVar6 = FUN_006b9da0(puVar7,'\r');
    if (puVar5 == (uint *)0x0) {
      puStack_8 = puVar1;
      if (puVar6 != (uint *)0x0) {
LAB_005796eb:
        puVar5 = puVar6;
        goto LAB_005796ed;
      }
    }
    else {
      if (puVar6 != (uint *)0x0) {
        if (puVar5 == (uint *)((int)puVar6 + 1)) {
          *(undefined1 *)puVar6 = 0;
        }
        else if (puVar6 < puVar5) goto LAB_005796eb;
      }
LAB_005796ed:
      *(undefined1 *)puVar5 = 0;
      puStack_8 = (uint *)((int)puVar5 + 1);
    }
    puVar5 = puStack_8;
    if (((char)*puVar7 != '\0') && (puVar5 = puStack_8, (char)*puVar7 != ';')) {
      puVar5 = puVar7;
      do {
        uVar2 = *puVar5;
        puVar5 = (uint *)((int)puVar5 + 1);
      } while ((char)uVar2 != '\0');
      bVar10 = DAT_007a0b9c != 0;
      if (bVar10) {
        EnterCriticalSection(DAT_007abfa0);
      }
      puVar3 = FUN_0057c460();
      if (bVar10) {
        LeaveCriticalSection(DAT_007abfa0);
      }
      iVar9 = FUN_0056e300((char *)((int)puVar5 + (1 - ((int)puVar7 + 1))),0x10,0,0,puVar3);
      iVar4 = iVar9 - (int)puVar7;
      do {
        uVar2 = *puVar7;
        *(char *)(iVar4 + (int)puVar7) = (char)uVar2;
        puVar7 = (uint *)((int)puVar7 + 1);
      } while ((char)uVar2 != '\0');
      iVar4 = *(int *)(param_1 + 8);
      piVar8 = FUN_00571db0();
      piVar8 = (int *)FUN_0056e300(0xc,0x10,0,0,piVar8);
      if (piVar8 + 2 != (int *)0x0) {
        piVar8[2] = iVar9;
      }
      puVar3 = *(undefined4 **)(iVar4 + 4);
      *piVar8 = iVar4;
      piVar8[1] = (int)puVar3;
      *puVar3 = piVar8;
      *(int **)(iVar4 + 4) = piVar8;
      puVar5 = puStack_8;
    }
  } while( true );
}

