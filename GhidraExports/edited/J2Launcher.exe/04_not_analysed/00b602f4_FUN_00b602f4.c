// FUN_00b602f4 at 00b602f4

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00b604a6) */
/* WARNING: Removing unreachable block (ram,0x00b604bb) */
/* WARNING: Removing unreachable block (ram,0x00b604ac) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall FUN_00b602f4(int *param_1,char *param_2)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *extraout_ECX;
  char cVar10;
  int unaff_EBX;
  undefined2 uVar11;
  undefined1 *puVar8;
  char *pcVar9;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined4 unaff_EDI;
  
  *(undefined1 *)((int)param_1 + 0x47) = 0;
  if (param_1 == (int *)&DAT_00000001) {
    iVar2 = FUN_00b559a4();
    iRam00000040 = iVar2 + -1;
    iVar3 = *(int *)(iVar2 + 0xbf);
    unaff_EBX = *(int *)(iVar2 + 0xb7);
    puVar12 = &DAT_fffffffb;
    iRam00000032._1_3_ = (undefined3)unaff_EBX;
    uRam00000036 = (undefined1)((uint)unaff_EBX >> 0x18);
    iVar4 = iRam00000040;
    iRam0000002d = iVar3;
    if ((_DAT_0000b52c & *(uint *)(iVar2 + 199)) == 0) {
      uRamfffffff7 = 0xb6035f;
      iVar3 = FUN_00b5c044();
      puVar12 = (undefined1 *)0xfffffff9;
      iRam00000029 = iVar3 + -1;
      iVar4 = iRam00000039;
      unaff_EBX = iRam00000032;
    }
    puVar13 = puVar12 + -1;
    if ((unaff_EBX != _DAT_0000b40c) &&
       (puVar13 = puVar12 + -1, (_DAT_0000b4fe & *(uint *)(iVar4 + 200)) == 0)) {
      *(undefined4 *)(puVar12 + -5) = 0xb6038d;
      iVar4 = FUN_00b5c304();
      puVar13 = puVar12 + -2;
      iVar3 = *(int *)(puVar12 + 0x2e);
      *(int *)(puVar12 + 0x36) = iVar4 + -1;
      iVar4 = *(int *)(puVar12 + 0x3e);
    }
    puVar14 = puVar13;
    if ((*(byte *)(iVar4 + 200) & 2) == 0) {
      *(uint *)(iVar4 + 200) = *(uint *)(iVar4 + 200) | 2;
      puVar14 = puVar13 + -1;
      iVar3 = *(int *)(puVar13 + 0x2f);
      puVar13[0x47] = 1;
    }
  }
  else {
    *(int *)((int)param_1 + 0x2f) = *param_1 + -2;
    *(int *)((int)param_1 + 0x37) = param_1[2] + -1;
    puVar14 = (undefined1 *)((int)param_1 + -2);
    iVar3 = *(int *)((int)param_1 + 0x2e);
  }
  puVar15 = (undefined4 *)0x0;
  if (in_EAX != 3) {
    puVar15 = (undefined4 *)(in_EAX + -4);
    *puVar15 = param_2;
  }
  if ((param_2 == (char *)0x0) ||
     ((puVar14 != (undefined1 *)0x0 && (((int)puVar14 < 2 || (0x24 < (int)puVar14)))))) {
    *(undefined4 *)(puVar14 + -4) = 0xb603e3;
    FUN_00b55484();
    *(undefined4 *)(puVar14 + 0x20) = 0;
    *(undefined4 *)(puVar14 + -4) = 0xb60401;
    FUN_00b54f24();
    if (puVar14[0x48] != '\0') {
      *(uint *)(*(int *)(puVar14 + 0x40) + 200) =
           *(uint *)(*(int *)(puVar14 + 0x40) + 200) & 0xfffffffd;
    }
    puVar13 = (undefined1 *)0x0;
    goto LAB_00b6066b;
  }
  *(int *)(puVar14 + 0x80) = unaff_EBX;
  *(char **)(puVar14 + 0x70) = param_2;
  *(undefined4 *)(puVar14 + 0x68) = unaff_EDI;
  cVar1 = *param_2;
  puVar13 = (undefined1 *)0x0;
  puVar8 = &DAT_00000001;
  while( true ) {
    if (*(int *)(iVar3 + 0x10c) < 2) {
      uVar5 = *(byte *)(*(int *)(iVar3 + 0x140) + 1 + ((uint)puVar8 >> 8 & 0xff) * 2) & 8;
    }
    else {
      *(undefined4 *)(puVar14 + -5) = 0xb60465;
      uVar5 = FUN_00b60c24();
      iVar3 = *(int *)(puVar14 + 0x2e);
      puVar14 = puVar14 + -2;
    }
    uVar11 = (undefined2)((uint)puVar8 >> 0x10);
    if (uVar5 == 0) break;
    puVar8 = (undefined1 *)(CONCAT22(uVar11,CONCAT11(*puVar8,(char)puVar8)) + 1);
  }
  *(undefined4 **)(puVar14 + 0x78) = puVar15;
  uVar5 = *(uint *)(puVar14 + 0xb0) | 2;
  pcVar9 = (char *)(CONCAT22(uVar11,CONCAT11(*puVar8,(char)puVar8)) + 1);
  if (((-1 < (int)puVar14) && (puVar14 != &DAT_00000001)) && ((int)puVar14 < 0x25)) {
    if (puVar14 == (undefined1 *)0x0) {
      if ((char)((uint)pcVar9 >> 8) == '0') {
        cVar10 = *pcVar9;
        if ((cVar10 == 'x') || (cVar10 == 'X')) {
          puVar14 = &DAT_00000010;
        }
        else {
          puVar14 = &DAT_00000008;
        }
      }
      else {
        puVar14 = &DAT_0000000a;
      }
    }
    uVar5 = uVar5 + 1;
    puVar8 = *(undefined1 **)(iVar3 + 0x140);
    do {
      uVar6 = (uint)puVar8 >> 8 & 0xff;
      uVar16 = uVar5 + 1;
      cVar10 = (char)((uint)puVar8 >> 8);
      if ((*(ushort *)(puVar8 + uVar6 * 2) & 4) == 0) {
        puVar7 = (undefined1 *)(uVar6 + 2);
        if ((*(ushort *)(puVar8 + uVar6 * 2) & 0x103) == 0) goto LAB_00b6059a;
        if ((byte)(cVar1 + 0x9fU) < 0x1a) {
          iVar3 = cVar10 + -0x20;
        }
        else {
          iVar3 = (int)cVar10;
        }
        iVar3 = iVar3 + -0x37;
      }
      else {
        iVar3 = cVar10 + -0x30;
      }
      puVar7 = (undefined1 *)(iVar3 + 1);
      if (puVar14 + 1 <= puVar7) goto LAB_00b6059a;
      uVar5 = uVar16 | 8;
      puVar7 = (undefined1 *)(iVar3 + 2);
      if ((puVar13 < puVar7) ||
         ((puVar7 = (undefined1 *)(iVar3 + 3), puVar13 == puVar7 &&
          (puVar7 <= (undefined1 *)(0xffffffff % ZEXT48(puVar14)))))) {
        puVar13 = puVar7 + (int)puVar13 * (int)(puVar14 + 1) + 1;
      }
      else {
        uVar5 = (uVar16 | 0xc) - 1;
        uVar16 = 0;
        if (uVar5 == 0) goto LAB_00b6059a;
      }
      puVar8 = (undefined1 *)
               (CONCAT22((short)((uint)puVar8 >> 0x10),CONCAT11(*puVar8,(char)puVar8)) + 1);
    } while( true );
  }
  if (uVar5 != 0) {
    *(undefined4 *)(uVar5 - 1) = 0;
  }
  if (puVar14[0x48] != (char)((uint)iVar3 >> 8)) {
    *(uint *)(*(int *)(puVar14 + 0x40) + 200) =
         *(uint *)(*(int *)(puVar14 + 0x40) + 200) & 0xfffffffd;
  }
  puVar13 = (undefined1 *)0x0;
  goto LAB_00b60654;
LAB_00b6059a:
  puVar8 = puVar8 + -1;
  if (((uint)puVar7 & 0x800) == 0) {
    uVar16 = uVar16 - 1;
    puVar7 = puVar7 + -1;
    if (puVar7 != (undefined1 *)0x0) {
      puVar8 = puVar13;
    }
    puVar13 = (undefined1 *)0x0;
  }
  else if ((((uint)puVar7 & 0x400) != 0) ||
          ((((uint)puVar7 & 0x100) == 0 &&
           ((((uVar16 & 2) != 0 && ((undefined1 *)0x80000000 < puVar13)) ||
            (((uVar16 & 2) == 0 && ((undefined1 *)0x7fffffff < puVar13)))))))) {
    *(undefined4 *)(puVar14 + -3) = 0xb605e8;
    iVar3 = FUN_00b55484();
    *(undefined4 *)(iVar3 + 1) = 0x22;
    puVar7 = extraout_ECX;
    if (((uint)extraout_ECX & 0x100) == 0) {
      puVar13 = (undefined1 *)0x7fffffff;
    }
    else {
      puVar13 = (undefined1 *)0xffffffff;
    }
  }
  if ((undefined4 *)(uVar16 - 1) != (undefined4 *)0x0) {
    puVar7 = puVar7 + -1;
    *(undefined4 *)(uVar16 - 1) = puVar8;
  }
  if (((uint)puVar7 & 0x200) != 0) {
    puVar13 = (undefined1 *)-(int)puVar13;
  }
  if (puVar14[0x49] != '\0') {
    *(uint *)(*(int *)(puVar14 + 0x41) + 200) =
         *(uint *)(*(int *)(puVar14 + 0x41) + 200) & 0xfffffffd;
  }
LAB_00b60654:
  puVar13 = puVar13 + -4;
LAB_00b6066b:
  return puVar13 + -1;
}

