// FUN_00637e30 at 00637e30

undefined4 * __thiscall FUN_00637e30(void *this,undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 in_EAX;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  undefined4 *puVar8;
  int iVar9;
  bool bVar10;
  
  param_1[1] = &DAT_007327c8;
  param_1[0x11] = jet::public_interface::IInterface::vftable;
  param_1[0x12] = 0x4001;
  FUN_00637820(this,in_EAX);
  *param_1 = CTextParser::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = CTextParser::vftable;
  param_1[0xc] = 0;
  piVar3 = FUN_00571db0();
  iVar4 = FUN_0056e300(0xc,0x10,0,0,piVar3);
  *(int *)iVar4 = iVar4;
  *(int *)(iVar4 + 4) = iVar4;
  param_1[0xc] = iVar4;
  param_1[0xb] = param_2;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  for (puVar5 = FUN_006b94b0((uint *)param_1[2]," ~"); puVar5 != (uint *)0x0;
      puVar5 = FUN_006b94b0(puVar5," ~")) {
    cVar1 = (char)*puVar5;
    while (((cVar1 != '\n' && ((char)*puVar5 != '\r')) && ((char)*puVar5 != '\0'))) {
      *(char *)puVar5 = ' ';
      puVar5 = (uint *)((int)puVar5 + 1);
      cVar1 = *(char *)puVar5;
    }
    for (; ((char)*puVar5 == '\n' || ((char)*puVar5 == '\r')); puVar5 = (uint *)((int)puVar5 + 1)) {
      *(undefined1 *)puVar5 = 0x20;
    }
  }
  puVar5 = (uint *)param_1[2];
  if (puVar5 < (uint *)(param_1[0xb] + (int)puVar5)) {
    do {
      puVar6 = FUN_006b9da0(puVar5,'\n');
      puVar7 = FUN_006b9da0(puVar5,'\r');
      if (puVar6 == (uint *)0x0) {
        if (puVar7 != (uint *)0x0) {
LAB_00637f49:
          puVar6 = puVar7;
          goto LAB_00637f4b;
        }
        puVar6 = (uint *)(param_1[2] + param_1[0xb]);
      }
      else {
        if (puVar7 != (uint *)0x0) {
          if (puVar6 == (uint *)((int)puVar7 + 1)) {
            *(undefined1 *)puVar7 = 0;
          }
          else if (puVar7 < puVar6) goto LAB_00637f49;
        }
LAB_00637f4b:
        *(undefined1 *)puVar6 = 0;
        puVar6 = (uint *)((int)puVar6 + 1);
      }
      if ((((char)*puVar5 != '\0') && ((char)*puVar5 != ';')) || (param_1[0x10] == 1)) {
        puVar7 = puVar5;
        do {
          uVar2 = *puVar7;
          puVar7 = (uint *)((int)puVar7 + 1);
        } while ((char)uVar2 != '\0');
        bVar10 = DAT_007a0b9c != 0;
        if (bVar10) {
          EnterCriticalSection(DAT_007abfa0);
        }
        puVar8 = FUN_0057c460();
        if (bVar10) {
          LeaveCriticalSection(DAT_007abfa0);
        }
        iVar4 = FUN_0056e300((char *)((int)puVar7 + (1 - ((int)puVar5 + 1))),0x10,0,0,puVar8);
        iVar9 = iVar4 - (int)puVar5;
        do {
          uVar2 = *puVar5;
          *(char *)(iVar9 + (int)puVar5) = (char)uVar2;
          puVar5 = (uint *)((int)puVar5 + 1);
        } while ((char)uVar2 != '\0');
        iVar9 = param_1[0xc];
        piVar3 = FUN_00571db0();
        piVar3 = (int *)FUN_0056e300(0xc,0x10,0,0,piVar3);
        if (piVar3 + 2 != (int *)0x0) {
          piVar3[2] = iVar4;
        }
        puVar8 = *(undefined4 **)(iVar9 + 4);
        piVar3[1] = (int)puVar8;
        *piVar3 = iVar9;
        *puVar8 = piVar3;
        *(int **)(iVar9 + 4) = piVar3;
      }
      puVar5 = puVar6;
    } while (puVar6 < (uint *)(param_1[2] + param_1[0xb]));
  }
  FUN_0056e3b0(param_1[2]);
  param_1[2] = 0;
  return param_1;
}

