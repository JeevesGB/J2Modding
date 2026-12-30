// FUN_00906d71 at 00906d71

undefined8 __fastcall
FUN_00906d71(undefined4 param_1,uint param_2,ushort param_3,uint *param_4,uint param_5)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  bool bVar9;
  
  uVar2 = 0;
  if (param_5 != 0) {
    param_2 = 0;
    puVar7 = param_4;
    if (((uint)param_4 & 1) != 0) {
      uVar2 = (uint)(byte)*param_4 << 8;
      puVar7 = (uint *)((int)param_4 + 1);
      param_5 = param_5 - 1;
      if (param_5 == 0) goto LAB_00906e44;
    }
    uVar3 = param_5 >> 1;
    if (((param_5 & 1) == 0) ||
       (uVar2 = CONCAT31((int3)(uVar2 >> 8),(byte)*(ushort *)((int)puVar7 + uVar3 * 2)), uVar3 != 0)
       ) {
      if (((uint)puVar7 & 2) != 0) {
        param_2 = (uint)(ushort)*puVar7;
        puVar7 = (uint *)((int)puVar7 + 2);
        uVar2 = uVar2 + param_2;
        uVar3 = uVar3 - 1;
      }
      uVar4 = uVar3 >> 1;
      if (uVar4 != 0) {
        uVar6 = *puVar7;
        bVar9 = (uint *)0xfffffffb < puVar7;
        puVar8 = puVar7 + 1;
        if (uVar4 - 1 != 0) {
          uVar5 = uVar4 + 0xe >> 4;
          bVar9 = false;
          uVar4 = uVar4 - 1 & 0xf;
          if (uVar4 == 0) goto code_r0x00906dd3;
          puVar8 = puVar7 + (uVar4 - 0xf);
          switch(uVar4) {
          case 2:
            goto switchD_00906dc9_caseD_2;
          case 3:
            goto switchD_00906dc9_caseD_3;
          case 4:
            goto switchD_00906dc9_caseD_4;
          case 5:
            goto switchD_00906dc9_caseD_5;
          case 6:
            goto switchD_00906dc9_caseD_6;
          case 7:
            goto switchD_00906dc9_caseD_7;
          case 8:
            goto switchD_00906dc9_caseD_8;
          case 9:
            goto switchD_00906dc9_caseD_9;
          case 10:
            goto switchD_00906dc9_caseD_a;
          case 0xb:
            goto switchD_00906dc9_caseD_b;
          case 0xc:
            goto switchD_00906dc9_caseD_c;
          case 0xd:
            goto switchD_00906dc9_caseD_d;
          case 0xe:
            goto switchD_00906dc9_caseD_e;
          case 0xf:
            goto switchD_00906dc9_caseD_f;
          }
          while( true ) {
            uVar4 = (uint)bVar9;
            bVar9 = CARRY4(uVar2,uVar6) || CARRY4(uVar2 + uVar6,uVar4);
            uVar2 = uVar2 + uVar6 + uVar4;
            uVar6 = puVar8[0xf];
            puVar8 = puVar8 + 0x10;
            uVar5 = uVar5 - 1;
            if (uVar5 == 0) break;
code_r0x00906dd3:
            uVar4 = (uint)bVar9;
            bVar9 = CARRY4(uVar2,uVar6) || CARRY4(uVar2 + uVar6,uVar4);
            uVar2 = uVar2 + uVar6 + uVar4;
            uVar6 = *puVar8;
switchD_00906dc9_caseD_f:
            uVar4 = (uint)bVar9;
            bVar9 = CARRY4(uVar2,uVar6) || CARRY4(uVar2 + uVar6,uVar4);
            uVar2 = uVar2 + uVar6 + uVar4;
            uVar6 = puVar8[1];
switchD_00906dc9_caseD_e:
            uVar4 = (uint)bVar9;
            bVar9 = CARRY4(uVar2,uVar6) || CARRY4(uVar2 + uVar6,uVar4);
            uVar2 = uVar2 + uVar6 + uVar4;
            uVar6 = puVar8[2];
switchD_00906dc9_caseD_d:
            uVar4 = (uint)bVar9;
            bVar9 = CARRY4(uVar2,uVar6) || CARRY4(uVar2 + uVar6,uVar4);
            uVar2 = uVar2 + uVar6 + uVar4;
            uVar6 = puVar8[3];
switchD_00906dc9_caseD_c:
            uVar4 = (uint)bVar9;
            bVar9 = CARRY4(uVar2,uVar6) || CARRY4(uVar2 + uVar6,uVar4);
            uVar2 = uVar2 + uVar6 + uVar4;
            uVar6 = puVar8[4];
switchD_00906dc9_caseD_b:
            uVar4 = (uint)bVar9;
            bVar9 = CARRY4(uVar2,uVar6) || CARRY4(uVar2 + uVar6,uVar4);
            uVar2 = uVar2 + uVar6 + uVar4;
            uVar6 = puVar8[5];
switchD_00906dc9_caseD_a:
            uVar4 = (uint)bVar9;
            bVar9 = CARRY4(uVar2,uVar6) || CARRY4(uVar2 + uVar6,uVar4);
            uVar2 = uVar2 + uVar6 + uVar4;
            uVar6 = puVar8[6];
switchD_00906dc9_caseD_9:
            uVar4 = (uint)bVar9;
            bVar9 = CARRY4(uVar2,uVar6) || CARRY4(uVar2 + uVar6,uVar4);
            uVar2 = uVar2 + uVar6 + uVar4;
            uVar6 = puVar8[7];
switchD_00906dc9_caseD_8:
            uVar4 = (uint)bVar9;
            bVar9 = CARRY4(uVar2,uVar6) || CARRY4(uVar2 + uVar6,uVar4);
            uVar2 = uVar2 + uVar6 + uVar4;
            uVar6 = puVar8[8];
switchD_00906dc9_caseD_7:
            uVar4 = (uint)bVar9;
            bVar9 = CARRY4(uVar2,uVar6) || CARRY4(uVar2 + uVar6,uVar4);
            uVar2 = uVar2 + uVar6 + uVar4;
            uVar6 = puVar8[9];
switchD_00906dc9_caseD_6:
            uVar4 = (uint)bVar9;
            bVar9 = CARRY4(uVar2,uVar6) || CARRY4(uVar2 + uVar6,uVar4);
            uVar2 = uVar2 + uVar6 + uVar4;
            uVar6 = puVar8[10];
switchD_00906dc9_caseD_5:
            uVar4 = (uint)bVar9;
            bVar9 = CARRY4(uVar2,uVar6) || CARRY4(uVar2 + uVar6,uVar4);
            uVar2 = uVar2 + uVar6 + uVar4;
            uVar6 = puVar8[0xb];
switchD_00906dc9_caseD_4:
            uVar4 = (uint)bVar9;
            bVar9 = CARRY4(uVar2,uVar6) || CARRY4(uVar2 + uVar6,uVar4);
            uVar2 = uVar2 + uVar6 + uVar4;
            uVar6 = puVar8[0xc];
switchD_00906dc9_caseD_3:
            uVar4 = (uint)bVar9;
            bVar9 = CARRY4(uVar2,uVar6) || CARRY4(uVar2 + uVar6,uVar4);
            uVar2 = uVar2 + uVar6 + uVar4;
            uVar6 = puVar8[0xd];
switchD_00906dc9_caseD_2:
            uVar4 = (uint)bVar9;
            bVar9 = CARRY4(uVar2,uVar6) || CARRY4(uVar2 + uVar6,uVar4);
            uVar2 = uVar2 + uVar6 + uVar4;
            uVar6 = puVar8[0xe];
          }
        }
        param_2 = 0;
        uVar2 = uVar2 + uVar6 + (uint)bVar9 +
                (uint)(CARRY4(uVar2,uVar6) || CARRY4(uVar2 + uVar6,(uint)bVar9));
        puVar7 = puVar8;
      }
      if ((uVar3 & 1) != 0) {
        uVar2 = CONCAT22((short)(uVar2 >> 0x10),(ushort)uVar2 + (ushort)*puVar7) +
                (uint)CARRY2((ushort)uVar2,(ushort)*puVar7);
      }
    }
  }
LAB_00906e44:
  uVar1 = (ushort)(uVar2 + (uVar2 >> 0x10 | uVar2 << 0x10) >> 0x10);
  if (((uint)param_4 & 1) != 0) {
    uVar1 = uVar1 >> 8 | uVar1 << 8;
  }
  return CONCAT44(param_2,(uint)(ushort)(uVar1 + param_3) + (uint)CARRY2(uVar1,param_3));
}

