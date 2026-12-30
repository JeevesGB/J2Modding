// FUN_00c5f3a0 at 00c5f3a0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00c60d4b) overlaps instruction at (ram,0x00c60d4a)
    */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00c60310) */
/* WARNING: Removing unreachable block (ram,0x00c60324) */
/* WARNING: Removing unreachable block (ram,0x00c60346) */
/* WARNING: Removing unreachable block (ram,0x00c60349) */
/* WARNING: Removing unreachable block (ram,0x00c6036b) */
/* WARNING: Removing unreachable block (ram,0x00c60380) */
/* WARNING: Removing unreachable block (ram,0x00c60387) */
/* WARNING: Removing unreachable block (ram,0x00c603a1) */
/* WARNING: Removing unreachable block (ram,0x00c601b0) */
/* WARNING: Removing unreachable block (ram,0x00c601c4) */
/* WARNING: Removing unreachable block (ram,0x00c6020b) */
/* WARNING: Removing unreachable block (ram,0x00c601e6) */
/* WARNING: Removing unreachable block (ram,0x00c60220) */
/* WARNING: Removing unreachable block (ram,0x00c601e9) */
/* WARNING: Removing unreachable block (ram,0x00c60241) */
/* WARNING: Removing unreachable block (ram,0x00c60803) */
/* WARNING: Removing unreachable block (ram,0x00c60816) */
/* WARNING: Removing unreachable block (ram,0x00c6080e) */
/* WARNING: Removing unreachable block (ram,0x00c60810) */
/* WARNING: Removing unreachable block (ram,0x00c604f1) */
/* WARNING: Removing unreachable block (ram,0x00c60675) */
/* WARNING: Removing unreachable block (ram,0x00c6065f) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00c5f3a0(uint *param_1,int param_2)

{
  ushort *puVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined1 uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  char cVar15;
  uint in_EAX;
  uint uVar9;
  uint *puVar10;
  byte *pbVar11;
  uint uVar12;
  uint3 uVar16;
  char *pcVar13;
  undefined3 uVar17;
  ushort uVar19;
  char *pcVar14;
  undefined3 uVar18;
  byte bVar23;
  uint *puVar20;
  char *pcVar21;
  int *piVar22;
  char cVar24;
  char cVar25;
  byte bVar29;
  int iVar26;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  int iVar27;
  char *pcVar28;
  int unaff_EBX;
  int iVar33;
  int iVar34;
  int iVar35;
  int *piVar36;
  int *piVar37;
  int *piVar38;
  int *piVar39;
  int *piVar40;
  undefined1 *puVar41;
  int iVar42;
  int *piVar43;
  undefined1 *puVar44;
  undefined1 *puVar45;
  undefined1 *puVar46;
  undefined4 *puVar47;
  undefined4 *puVar48;
  undefined4 *puVar49;
  undefined2 *puVar50;
  uint uVar51;
  undefined2 *puVar52;
  int unaff_EBP;
  int iVar53;
  int iVar54;
  int *piVar55;
  short sVar56;
  uint unaff_ESI;
  uint uVar57;
  uint *puVar58;
  uint uVar59;
  byte *pbVar60;
  uint *puVar61;
  uint uVar62;
  byte *pbVar63;
  uint *puVar64;
  undefined1 *puVar65;
  char *pcVar66;
  uint unaff_EDI;
  uint *puVar67;
  byte *pbVar68;
  undefined4 *puVar69;
  undefined4 *puVar70;
  undefined1 *puVar71;
  byte *pbVar72;
  byte *pbVar73;
  undefined2 uVar74;
  undefined2 uVar75;
  undefined2 in_CS;
  undefined2 uVar76;
  undefined2 uVar77;
  undefined2 in_DS;
  int in_GS_OFFSET;
  bool bVar78;
  bool bVar79;
  byte in_AF;
  bool bVar80;
  bool bVar81;
  undefined2 in_stack_0000003c;
  uint uStack00000040;
  undefined2 uStack00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined8 in_stack_00000050;
  undefined4 in_stack_00000080;
  undefined3 uStack00000084;
  undefined1 uStack00000087;
  
  uVar9 = in_EAX ^ 0x36313731;
  bVar29 = 9 < ((byte)uVar9 & 0xf) | in_AF;
  bVar6 = (byte)uVar9 + bVar29 * '\x06' & 0xf;
  puVar67 = (uint *)(unaff_EDI ^ *param_1);
  *(byte *)(param_1 + 0x11) = (byte)param_1[0x11] ^ bVar6;
  bVar6 = bVar6 ^ 0x39;
  bVar5 = 9 < (bVar6 & 0xf) | bVar29;
  uVar12 = CONCAT31((int3)(uVar9 >> 8),bVar6 + bVar5 * '\x06') & 0xffff000f;
  puVar10 = (uint *)(CONCAT22((short)(uVar12 >> 0x10),
                              CONCAT11((char)(uVar9 >> 8) + bVar29 + bVar5,(char)uVar12)) ^
                    *(uint *)((int)param_1 + 0x42));
  pbVar11 = (byte *)((uint)puVar10 ^ *puVar10);
  *pbVar11 = *pbVar11 + (byte)pbVar11;
  bVar29 = (byte)((uint)param_2 >> 8);
  *(byte *)puVar67 = (byte)*puVar67 + bVar29;
  *pbVar11 = *pbVar11 ^ bVar29;
  *(uint *)(param_2 + 0x32) = *(uint *)(param_2 + 0x32) ^ (uint)pbVar11;
  *pbVar11 = *pbVar11 ^ (byte)((uint)(unaff_EBX + 3) >> 8);
  param_2 = param_2 + 1;
  bVar6 = (byte)pbVar11 ^ 0x36;
  bVar29 = *(byte *)((int)param_1 + 2);
  bVar5 = 9 < (bVar6 & 0xf) | bVar5;
  uVar9 = CONCAT31((int3)((uint)pbVar11 >> 8),bVar6 + bVar5 * '\x06') & 0xffffff0f;
  bVar6 = (byte)uVar9;
  cVar15 = (char)((uint)pbVar11 >> 8) + bVar5;
  pcVar13 = (char *)CONCAT22((short)(uVar9 >> 0x10),CONCAT11(cVar15,bVar6));
  *(uint *)(unaff_EBX + 6) = *(uint *)(unaff_EBX + 6) ^ unaff_ESI;
  iVar26 = CONCAT22((short)((uint)param_2 >> 0x10),
                    CONCAT11((byte)((uint)param_2 >> 8) ^ bVar29,(char)param_2)) + 3;
  bVar29 = (byte)((uint)iVar26 >> 8) ^ (byte)*puVar67;
  *(uint *)((int)param_1 + 0x46) = *(uint *)((int)param_1 + 0x46) ^ (uint)pcVar13;
  *pcVar13 = *pcVar13 + bVar6;
  *pcVar13 = *pcVar13 + bVar6;
  bVar5 = 9 < bVar6 | bVar5;
  uVar9 = CONCAT31((int3)((uint)pcVar13 >> 8),bVar6 + bVar5 * '\x06') & 0xffffff0f;
  pbVar11 = (byte *)CONCAT22((short)(uVar9 >> 0x10),CONCAT11(cVar15 + bVar5,(char)uVar9));
  *pbVar11 = *pbVar11 ^ bVar29;
  *(uint *)(&stack0x00000039 + unaff_ESI) = *(uint *)(&stack0x00000039 + unaff_ESI) ^ (uint)pbVar11;
  puVar10 = (uint *)(CONCAT22((short)((uint)iVar26 >> 0x10),CONCAT11(bVar29,(char)iVar26)) + 2);
  iVar26 = CONCAT22((short)((uint)puVar10 >> 0x10),
                    CONCAT11((byte)((uint)puVar10 >> 8) ^ *(byte *)((uint)pbVar11 ^ 0x76710045),
                             (char)puVar10));
  uVar9 = (uint)pbVar11 ^ 0x76710045 ^ *(uint *)(unaff_EBP + 0x46);
  uVar57 = unaff_ESI ^ *(uint *)((int)param_1 + 5) ^ *puVar10 ^ *puVar10 ^ *puVar67;
  pbVar11 = (byte *)(iVar26 + 0x33 + uVar9 * 2);
  *pbVar11 = *pbVar11 ^ (byte)uVar9;
  uVar9 = uVar9 ^ *(uint *)(unaff_EBP + 0x38);
  uVar12 = uVar9 ^ 0x707e7707;
  *(byte *)(unaff_EBX + 9) = *(byte *)(unaff_EBX + 9) ^ (byte)((uint)(iVar26 + 1) >> 8);
  uVar16 = (uint3)(uVar12 >> 8);
  puVar10 = (uint *)(uVar9 ^ 0x707e777c);
  *puVar10 = *puVar10 ^ uVar57;
  iVar33 = unaff_EBX + 10;
  uVar9 = CONCAT31(uVar16,(char)puVar10) ^ 0x38;
  *(uint *)(unaff_EBX + 0x40) = *(uint *)(unaff_EBX + 0x40) ^ uVar9;
  bVar29 = (byte)uVar9;
  bVar5 = 9 < (bVar29 & 0xf) | bVar5;
  bVar6 = bVar29 + bVar5 * '\x06' & 0xf;
  *(byte *)(unaff_EBX + 0x3a) = *(byte *)(unaff_EBX + 0x3a) ^ bVar6;
  bVar29 = 9 < bVar6 | bVar5;
  uVar9 = CONCAT31((int3)(((uint)(uVar16 >> 8) << 0x10) >> 8),bVar6 + bVar29 * '\x06') & 0xffffff0f;
  uVar4 = (undefined1)uVar9;
  pbVar11 = (byte *)(CONCAT31((int3)(CONCAT22((short)(uVar9 >> 0x10),
                                              CONCAT11((char)(uVar12 >> 8) + bVar5 + bVar29,uVar4))
                                    >> 8),uVar4) ^ 0x43393942);
  iVar26 = iVar26 + 4;
  iVar33 = CONCAT22((short)((uint)iVar33 >> 0x10),
                    CONCAT11((byte)((uint)iVar33 >> 8) ^ (byte)param_1[2],(char)iVar33));
  puVar10 = (uint *)(unaff_EBP + 0x3e + (int)pbVar11 * 2);
  *puVar10 = *puVar10 ^ (uint)pbVar11;
  bVar30 = (byte)((uint)iVar26 >> 8);
  *pbVar11 = *pbVar11 ^ bVar30;
  bVar29 = 9 < ((byte)pbVar11 & 0xf) | bVar29;
  uVar9 = CONCAT31((int3)((uint)pbVar11 >> 8),(byte)pbVar11 + bVar29 * '\x06') & 0xffffff0f;
  bVar5 = (byte)uVar9;
  pbVar11 = (byte *)(CONCAT31((int3)(CONCAT22((short)(uVar9 >> 0x10),
                                              CONCAT11((char)((uint)pbVar11 >> 8) + bVar29,bVar5))
                                    >> 8),bVar5 ^ *(byte *)(uVar57 + 0x36)) ^ 0x30433944);
  *(byte *)(unaff_EBP + 0x46) = *(byte *)(unaff_EBP + 0x46) ^ (byte)pbVar11;
  bVar30 = bVar30 ^ *(byte *)(uVar57 + 2);
  bVar5 = (byte)pbVar11 ^ *pbVar11;
  pbVar11 = (byte *)CONCAT31((int3)((uint)pbVar11 >> 8),bVar5);
  *pbVar11 = *pbVar11 + bVar5;
  *(byte *)puVar67 = (byte)*puVar67 + bVar30;
  *pbVar11 = *pbVar11 ^ bVar30;
  puVar10 = (uint *)((int)param_1 + 0x4b + (int)puVar67);
  *puVar10 = *puVar10 ^ (uint)pbVar11;
  uVar9 = *puVar67;
  uVar12 = (uint)pbVar11 ^ *(uint *)((int)param_1 + 0x42);
  uVar12 = uVar12 ^ *(uint *)(unaff_EBP + 0x3e + uVar12 * 2);
  puVar58 = (uint *)(uVar57 + 4);
  *puVar58 = *puVar58 ^ (uint)puVar58;
  bVar29 = 9 < ((byte)uVar12 & 0xf) | bVar29;
  bVar6 = (byte)uVar12 + bVar29 * '\x06' & 0xf;
  puVar10 = (uint *)(iVar33 + 3);
  uVar59 = (uint)puVar58 ^ *(uint *)((int)param_1 + 9);
  bVar5 = 9 < bVar6 | bVar29;
  uVar57 = CONCAT31((int3)(uVar12 >> 8),bVar6 + bVar5 * '\x06') & 0xffff000f;
  *puVar10 = *puVar10 ^ uVar59;
  pbVar11 = (byte *)(CONCAT22((short)((uint)iVar26 >> 0x10),
                              CONCAT11(bVar30 ^ (byte)uVar9,(char)iVar26)) + 2);
  *(uint *)((int)puVar10 + uVar59) = *(uint *)((int)puVar10 + uVar59) ^ uVar59;
  uVar9 = CONCAT22((short)(uVar57 >> 0x10),
                   CONCAT11((char)(uVar12 >> 8) + bVar29 + bVar5,(char)uVar57)) ^ 0x43434543;
  uVar59 = uVar59 ^ _DAT_38373436;
  bVar5 = 9 < ((byte)uVar9 & 0xf) | bVar5;
  uVar12 = CONCAT31((int3)(uVar9 >> 8),(byte)uVar9 + bVar5 * '\x06') & 0xffffff0f;
  uVar4 = (undefined1)uVar12;
  uVar9 = CONCAT22((short)(uVar12 >> 0x10),CONCAT11((char)(uVar9 >> 8) + bVar5,uVar4));
  iVar26 = CONCAT22((short)((uint)pbVar11 >> 0x10),
                    CONCAT11((byte)((uint)pbVar11 >> 8) ^ *pbVar11,(char)pbVar11));
  puVar10 = (uint *)((int)param_1 + uVar9 * 2 + 0x3b);
  *puVar10 = *puVar10 ^ uVar9;
  uVar9 = CONCAT31((int3)(uVar9 >> 8),uVar4) ^ 0x46354301;
  uVar57 = (uVar59 + 3 ^ *(uint *)((int)param_1 + 10)) + 1 ^ _DAT_35333441;
  *(uint *)(unaff_EBP + 0x3d) = *(uint *)(unaff_EBP + 0x3d) ^ uVar9;
  *(byte *)puVar67 = (byte)*puVar67 ^ (byte)((uint)(iVar26 + 1) >> 8);
  bVar5 = 9 < (byte)uVar9 | bVar5;
  uVar12 = CONCAT31((int3)(uVar9 >> 8),(byte)uVar9 + bVar5 * '\x06') & 0xffffff0f;
  iVar26 = iVar26 + 2;
  pcVar13 = (char *)(CONCAT22((short)(uVar12 >> 0x10),
                              CONCAT11((char)(uVar9 >> 8) + bVar5,(char)uVar12)) ^
                    *(uint *)((int)puVar67 + uVar57 + 0x32));
  bVar29 = (byte)pcVar13;
  *pcVar13 = *pcVar13 + bVar29;
  *pcVar13 = *pcVar13 + bVar29;
  bVar5 = 9 < (bVar29 & 0xf) | bVar5;
  uVar9 = CONCAT31((int3)((uint)pcVar13 >> 8),bVar29 + bVar5 * '\x06') & 0xffffff0f;
  pbVar11 = (byte *)CONCAT22((short)(uVar9 >> 0x10),
                             CONCAT11((char)((uint)pcVar13 >> 8) + bVar5,(char)uVar9));
  bVar30 = (byte)((uint)iVar26 >> 8);
  *pbVar11 = *pbVar11 ^ bVar30;
  puVar10 = (uint *)((int)param_1 + 0x4d + (int)puVar67);
  *puVar10 = *puVar10 ^ (uint)pbVar11;
  bVar30 = bVar30 ^ (byte)*puVar67;
  puVar10 = (uint *)CONCAT22((short)((uint)iVar26 >> 0x10),CONCAT11(bVar30,(char)iVar26));
  pbVar60 = (byte *)(uVar57 + 2);
  uVar9 = (uint)pbVar11 ^ param_1[0x11] ^
          *(uint *)(unaff_EBP + 0x3f + ((uint)pbVar11 ^ param_1[0x11]) * 2);
  bVar5 = 9 < ((byte)uVar9 & 0xf) | bVar5;
  bVar6 = (byte)uVar9 + bVar5 * '\x06' & 0xf;
  bVar29 = 9 < bVar6 | bVar5;
  uVar12 = CONCAT31((int3)(uVar9 >> 8),bVar6 + bVar29 * '\x06') & 0xffff000f;
  bVar6 = (byte)uVar12;
  *puVar10 = *puVar10 ^ (uint)pbVar60;
  *pbVar60 = *pbVar60 ^ bVar30;
  uVar57 = (uint)pbVar60 ^ *(uint *)((int)param_1 + 0xd);
  *puVar67 = *puVar67 ^ uVar57;
  puVar58 = (uint *)(iVar33 + 8);
  uVar9 = CONCAT31((int3)(CONCAT22((short)(uVar12 >> 0x10),
                                   CONCAT11((char)(uVar9 >> 8) + bVar5 + bVar29,bVar6)) >> 8),bVar6)
          ^ 0x37383600;
  bVar29 = 9 < bVar6 | bVar29;
  bVar6 = bVar6 + bVar29 * '\x06' & 0xf;
  *(byte *)((int)puVar10 + 0x42) = *(byte *)((int)puVar10 + 0x42) ^ bVar6;
  uVar57 = uVar57 ^ *puVar67;
  *puVar58 = *puVar58 ^ uVar57;
  bVar6 = bVar6 ^ *(byte *)(uVar57 + 0x31);
  bVar5 = 9 < (bVar6 & 0xf) | bVar29;
  uVar12 = CONCAT31((int3)(uVar9 >> 8),bVar6 + bVar5 * '\x06') & 0xffff000f;
  uVar4 = (undefined1)uVar12;
  cVar15 = (char)(uVar9 >> 8) + bVar29 + bVar5;
  iVar26 = (int)puVar10 + 2;
  uVar17 = (undefined3)(CONCAT22((short)(uVar12 >> 0x10),CONCAT11(cVar15,uVar4)) >> 8);
  pcVar13 = (char *)(CONCAT31(uVar17,uVar4) ^ 0x38);
  bVar6 = (byte)((uint)iVar26 >> 8);
  *(byte *)puVar58 = *(byte *)puVar58 ^ bVar6;
  bVar29 = (byte)pcVar13;
  *pcVar13 = *pcVar13 + bVar29;
  *pcVar13 = *pcVar13 + bVar29;
  bVar5 = 9 < (bVar29 & 0xf) | bVar5;
  uVar9 = CONCAT31(uVar17,bVar29 + bVar5 * '\x06') & 0xffffff0f;
  pbVar11 = (byte *)CONCAT22((short)(uVar9 >> 0x10),CONCAT11(cVar15 + bVar5,(char)uVar9));
  *pbVar11 = *pbVar11 ^ bVar6;
  puVar10 = (uint *)((int)param_1 + 0x51 + (int)puVar67);
  *puVar10 = *puVar10 ^ (uint)pbVar11;
  puVar58 = (uint *)CONCAT22((short)((uint)iVar26 >> 0x10),
                             CONCAT11(bVar6 ^ (byte)*puVar67,(char)iVar26));
  uVar9 = (uint)pbVar11 ^ param_1[0x12] ^
          *(uint *)(unaff_EBP + 0x45 + ((uint)pbVar11 ^ param_1[0x12]) * 2);
  bVar5 = 9 < ((byte)uVar9 & 0xf) | bVar5;
  bVar6 = (byte)uVar9 + bVar5 * '\x06' & 0xf;
  bVar29 = 9 < bVar6 | bVar5;
  bVar30 = bVar6 + bVar29 * '\x06' & 0xf ^ 0x41;
  puVar10 = param_1 + 4;
  *puVar58 = *puVar58 ^ uVar57 + 2;
  bVar6 = 9 < (bVar30 & 0xf) | bVar29;
  uVar12 = CONCAT31((int3)(uVar9 >> 8),bVar30 + bVar6 * '\x06') & 0xffff000f;
  *puVar67 = *puVar67 ^ uVar57 + 2;
  uVar9 = CONCAT22((short)(uVar12 >> 0x10),
                   CONCAT11((char)(uVar9 >> 8) + bVar5 + bVar29 + bVar6,(char)uVar12)) ^ 0x42343643;
  bVar6 = 9 < ((byte)uVar9 & 0xf) | bVar6;
  uVar12 = CONCAT31((int3)(uVar9 >> 8),(byte)uVar9 + bVar6 * '\x06') & 0xffffff0f;
  bVar29 = (byte)uVar12;
  cVar15 = (char)(uVar9 >> 8) + bVar6;
  iVar26 = CONCAT22((short)(uVar12 >> 0x10),CONCAT11(cVar15,bVar29));
  pbVar11 = (byte *)((int)puVar10 + iVar26 * 2);
  bVar5 = (byte)((uint)((int)puVar58 + 1) >> 8);
  *pbVar11 = *pbVar11 ^ bVar5;
  bVar6 = 9 < bVar29 | bVar6;
  uVar9 = CONCAT31((int3)((uint)iVar26 >> 8),bVar29 + bVar6 * '\x06') & 0xffffff0f;
  bVar29 = (byte)uVar9;
  cVar15 = cVar15 + bVar6;
  pbVar11 = (byte *)CONCAT22((short)(uVar9 >> 0x10),CONCAT11(cVar15,bVar29));
  *pbVar11 = *pbVar11 ^ bVar5;
  iVar26 = (int)puVar58 + 2;
  bVar6 = 9 < bVar29 | bVar6;
  uVar9 = CONCAT31((int3)((uint)pbVar11 >> 8),bVar29 + bVar6 * '\x06') & 0xffffff0f;
  bVar29 = (byte)((uint)iVar26 >> 8) ^ (byte)*puVar67 ^ *(byte *)(iVar33 + 0xc);
  *puVar10 = *puVar10 ^ uVar57 + 4;
  pbVar11 = (byte *)(CONCAT22((short)(uVar9 >> 0x10),CONCAT11(cVar15 + bVar6,(char)uVar9)) ^
                    0x9740373);
  *pbVar11 = *pbVar11 + (char)pbVar11;
  *(byte *)puVar67 = (byte)*puVar67 + bVar29;
  *pbVar11 = *pbVar11 ^ bVar29;
  puVar10 = (uint *)((int)param_1 + 0x52 + (int)puVar67);
  *puVar10 = *puVar10 ^ (uint)pbVar11;
  puVar10 = (uint *)CONCAT22((short)((uint)iVar26 >> 0x10),
                             CONCAT11(bVar29 ^ (byte)*puVar67,(char)iVar26));
  pbVar60 = (byte *)(uVar57 + 6);
  uVar9 = (uint)pbVar11 ^ *(uint *)((int)param_1 + 0x49);
  uVar9 = uVar9 ^ *(uint *)(unaff_EBP + 0x48 + uVar9 * 2);
  bVar6 = 9 < ((byte)uVar9 & 0xf) | bVar6;
  bVar5 = (byte)uVar9 + bVar6 * '\x06' & 0xf;
  bVar29 = 9 < bVar5 | bVar6;
  uVar12 = CONCAT31((int3)(uVar9 >> 8),bVar5 + bVar29 * '\x06') & 0xffff000f;
  uVar4 = (undefined1)uVar12;
  *puVar10 = *puVar10 ^ (uint)pbVar60;
  pbVar11 = (byte *)((int)puVar10 + 1);
  puVar10 = (uint *)(iVar33 + 0x12);
  bVar30 = (byte)((uint)pbVar11 >> 8);
  *pbVar60 = *pbVar60 ^ bVar30;
  bVar30 = bVar30 ^ *pbVar11;
  *(byte *)((int)param_1 + 0x11) = *(byte *)((int)param_1 + 0x11) ^ bVar30;
  uVar9 = CONCAT31((int3)(CONCAT22((short)(uVar12 >> 0x10),
                                   CONCAT11((char)(uVar9 >> 8) + bVar6 + bVar29,uVar4)) >> 8),uVar4)
          ^ 0x39404173;
  *puVar10 = *puVar10 ^ (uint)pbVar60;
  bVar5 = (byte)uVar9 ^ *(byte *)(uVar57 + 0x37);
  bVar29 = 9 < (bVar5 & 0xf) | bVar29;
  uVar12 = CONCAT31((int3)(uVar9 >> 8),bVar5 + bVar29 * '\x06') & 0xffffff0f;
  uVar4 = (undefined1)uVar12;
  cVar15 = (char)(uVar9 >> 8) + bVar29;
  iVar26 = CONCAT22((short)((uint)pbVar11 >> 0x10),CONCAT11(bVar30,(char)pbVar11)) + 1;
  uVar17 = (undefined3)(CONCAT22((short)(uVar12 >> 0x10),CONCAT11(cVar15,uVar4)) >> 8);
  pcVar13 = (char *)(CONCAT31(uVar17,uVar4) ^ 0x38);
  bVar6 = (byte)((uint)iVar26 >> 8);
  *(byte *)puVar10 = *(byte *)puVar10 ^ bVar6;
  bVar5 = (byte)pcVar13;
  *pcVar13 = *pcVar13 + bVar5;
  *pcVar13 = *pcVar13 + bVar5;
  bVar29 = 9 < (bVar5 & 0xf) | bVar29;
  uVar9 = CONCAT31(uVar17,bVar5 + bVar29 * '\x06') & 0xffffff0f;
  pbVar11 = (byte *)CONCAT22((short)(uVar9 >> 0x10),CONCAT11(cVar15 + bVar29,(char)uVar9));
  *pbVar11 = *pbVar11 ^ bVar6;
  puVar10 = (uint *)((int)param_1 + 0x55 + (int)puVar67);
  *puVar10 = *puVar10 ^ (uint)pbVar11;
  iVar26 = CONCAT22((short)((uint)iVar26 >> 0x10),CONCAT11(bVar6 ^ (byte)*puVar67,(char)iVar26));
  uVar9 = (uint)pbVar11 ^ param_1[0x13] ^
          *(uint *)(unaff_EBP + 0x4e + ((uint)pbVar11 ^ param_1[0x13]) * 2);
  puVar10 = (uint *)(uVar57 + 9 ^ *(uint *)((int)puVar67 + uVar57 + 9));
  DAT_34374645 = DAT_34374645 ^ (byte)((uint)(iVar26 + 1) >> 8);
  pbVar11 = (byte *)CONCAT31((int3)(uVar9 >> 8),
                             (byte)uVar9 ^ 0x33 ^ *(byte *)(iVar26 + 0x37) ^
                             *(byte *)(unaff_EBP + 0x5d));
  *pbVar11 = *pbVar11 ^ (byte)((uint)(iVar33 + 0x14) >> 8);
  uVar12 = (uint)pbVar11 ^ *(uint *)(unaff_EBP + 0x4e) ^ *(uint *)((int)puVar10 + 0x36);
  bVar5 = (byte)uVar12;
  *(byte *)(puVar10 + 0xc) = (byte)puVar10[0xc] ^ bVar5;
  uVar9 = *puVar10;
  bVar29 = 9 < (bVar5 & 0xf) | bVar29;
  iVar26 = iVar26 + 4;
  bVar6 = bVar5 + bVar29 * '\x06' & 0xf ^ 0x41;
  uVar75 = (undefined2)((uint)iVar26 >> 0x10);
  bVar30 = (byte)((uint)iVar26 >> 8) ^ (byte)*puVar67;
  pbVar11 = (byte *)CONCAT22(uVar75,CONCAT11(bVar30,(char)iVar26));
  bVar5 = 9 < (bVar6 & 0xf) | bVar29;
  uVar57 = CONCAT31((int3)(uVar12 >> 8),bVar6 + bVar5 * '\x06') & 0xffff000f;
  bVar6 = (byte)uVar57;
  cVar15 = (char)(uVar12 >> 8) + bVar29 + bVar5;
  uVar12 = CONCAT22((short)(uVar57 >> 0x10),CONCAT11(cVar15,bVar6));
  *pbVar11 = *pbVar11 ^ bVar30;
  *(uint *)(pbVar11 + 0x30) = *(uint *)(pbVar11 + 0x30) ^ uVar12;
  bVar5 = 9 < bVar6 | bVar5;
  uVar12 = CONCAT31((int3)(uVar12 >> 8),bVar6 + bVar5 * '\x06') & 0xffffff0f;
  DAT_33324644 = DAT_33324644 ^ bVar30;
  uVar12 = CONCAT22((short)(uVar12 >> 0x10),CONCAT11(cVar15 + bVar5,(char)uVar12)) ^
           *(uint *)((int)param_1 + 0x59) ^ 0x42353239;
  uVar59 = ((uint)puVar10 ^ uVar9) + 1 ^ _DAT_32414444;
  iVar26 = CONCAT22(uVar75,CONCAT11(bVar30 ^ DAT_30433444,(char)iVar26)) + 1;
  puVar58 = (uint *)(uVar59 + 1);
  uVar17 = (undefined3)(uVar12 >> 8);
  bVar29 = (byte)uVar12 ^ *(byte *)((int)&stack0x00000048 + 2 + (int)puVar58);
  puVar10 = (uint *)CONCAT31(uVar17,bVar29);
  *puVar58 = *puVar58 ^ (uint)puVar58;
  *puVar10 = *puVar10 ^ (uint)puVar67;
  puVar58 = (uint *)(CONCAT31(uVar17,bVar29) ^ 0x38 ^ *(uint *)(uVar59 + 0x44) ^ 0x39);
  *puVar58 = *puVar58 ^ (uint)puVar58;
  *(byte *)puVar58 = (byte)*puVar58 + (char)puVar58;
  bVar29 = (byte)((uint)iVar26 >> 8);
  *(byte *)puVar67 = (byte)*puVar67 + bVar29;
  *(byte *)puVar58 = (byte)*puVar58 ^ bVar29;
  puVar10 = (uint *)((int)param_1 + 0x5a + (int)puVar67);
  *puVar10 = *puVar10 ^ (uint)puVar58;
  iVar26 = CONCAT22((short)((uint)iVar26 >> 0x10),CONCAT11(bVar29 ^ (byte)*puVar67,(char)iVar26));
  uVar12 = (uint)puVar58 ^ *(uint *)((int)param_1 + 0x51);
  uVar12 = uVar12 ^ *(uint *)(unaff_EBP + 0x54 + uVar12 * 2);
  iVar33 = iVar33 + 0x19;
  uVar9 = *(uint *)((int)puVar67 + uVar59 + 3);
  uVar17 = (undefined3)(uVar12 >> 8);
  DAT_46454645 = DAT_46454645 ^ (byte)((uint)(iVar26 + 1) >> 8);
  pbVar11 = (byte *)(CONCAT31(uVar17,(byte)uVar12 ^ 0x33 ^ *(byte *)(iVar26 + 0x37)) ^ 0x46424435);
  *pbVar11 = *pbVar11 ^ (byte)((uint)(iVar26 + 2) >> 8);
  bVar29 = (byte)pbVar11 ^ 0x31;
  bVar5 = 9 < (bVar29 & 0xf) | bVar5;
  uVar57 = (CONCAT31(uVar17,bVar29 + bVar5 * '\x06') ^ 0x46424400) & 0xffffff0f;
  bVar29 = (byte)uVar57;
  uVar57 = CONCAT22((short)(uVar57 >> 0x10),CONCAT11(((byte)(uVar12 >> 8) ^ 0x44) + bVar5,bVar29));
  puVar10 = (uint *)(iVar26 + 0x35 + uVar57 * 2);
  *puVar10 = *puVar10 ^ uVar57;
  uVar12 = *(uint *)(iVar26 + 2);
  *(byte *)((int)param_1 + 0x4f) = *(byte *)((int)param_1 + 0x4f) ^ bVar29;
  *(uint *)((int)param_1 + 0x52) = *(uint *)((int)param_1 + 0x52) ^ uVar57;
  puVar10 = (uint *)((int)param_1 + 0x1b);
  pbVar60 = (byte *)(uVar57 ^ 0x7e097b79);
  bVar30 = (byte)((uint)iVar33 >> 8) ^ *(byte *)((int)param_1 + 0x1a) ^ *pbVar60;
  iVar33 = CONCAT22((short)((uint)iVar33 >> 0x10),CONCAT11(bVar30,(char)iVar33));
  pbVar11 = (byte *)(iVar26 + 4 + (int)pbVar60 * 2);
  bVar6 = (byte)((uint)(iVar26 + 4) >> 8);
  *pbVar11 = *pbVar11 ^ bVar6;
  uVar12 = ((uVar59 + 3 ^ uVar9) + 1 ^ uVar12) + 1 ^ _DAT_31413941;
  bVar5 = 9 < ((byte)pbVar60 & 0xf) | bVar5;
  uVar9 = CONCAT31((int3)((uint)pbVar60 >> 8),(byte)pbVar60 + bVar5 * '\x06') & 0xffffff0f;
  bVar29 = (byte)uVar9;
  cVar15 = (char)((uint)pbVar60 >> 8) + bVar5;
  pbVar11 = (byte *)CONCAT22((short)(uVar9 >> 0x10),CONCAT11(cVar15,bVar29));
  *puVar10 = *puVar10 ^ (uint)pbVar11;
  *pbVar11 = *pbVar11 + bVar29;
  *(byte *)puVar67 = (byte)*puVar67 + bVar6;
  *pbVar11 = *pbVar11 ^ bVar6;
  *(uint *)((int)(param_1 + 0x15) + (int)puVar67) =
       *(uint *)((int)(param_1 + 0x15) + (int)puVar67) ^ (uint)pbVar11;
  *(byte *)puVar10 = *(byte *)puVar10 ^ bVar30;
  bVar5 = 9 < bVar29 | bVar5;
  uVar9 = CONCAT31((int3)((uint)pbVar11 >> 8),bVar29 + bVar5 * '\x06') & 0xffffff0f;
  uVar9 = CONCAT22((short)(uVar9 >> 0x10),CONCAT11(cVar15 + bVar5,(char)uVar9));
  *(uint *)((int)param_1 + 0x61) = *(uint *)((int)param_1 + 0x61) ^ uVar9;
  uVar9 = uVar9 ^ 0x38393533;
  bVar29 = (byte)uVar9 ^ 0x45;
  uVar57 = uVar12 + 1 ^ uRam34423436;
  bVar5 = 9 < (bVar29 & 0xf) | bVar5;
  uVar12 = CONCAT31((int3)(uVar9 >> 8),bVar29 + bVar5 * '\x06') & 0xffffff0f;
  uVar12 = CONCAT22((short)(uVar12 >> 0x10),CONCAT11((char)(uVar9 >> 8) + bVar5,(char)uVar12));
  *(byte *)puVar67 = (byte)*puVar67 ^ (byte)((uint)(iVar26 + 5) >> 8);
  uVar9 = uVar12 ^ 0x35453835;
  uVar12 = uVar12 ^ 0x35453837;
  *(uint *)((int)param_1 + 0x1d) = *(uint *)((int)param_1 + 0x1d) ^ (uint)puVar67;
  uVar57 = uVar57 + 3 ^ *(uint *)(&stack0x00000021 + uVar57);
  *(uint *)((int)param_1 + 0x52) = *(uint *)((int)param_1 + 0x52) ^ uVar12;
  puVar10 = (uint *)(iVar33 + 1);
  bVar29 = (byte)uVar12;
  bVar5 = 9 < (bVar29 & 0xf) | bVar5;
  bVar6 = bVar29 + bVar5 * '\x06' & 0xf;
  *(byte *)puVar10 = *(byte *)puVar10 ^ (byte)((uint)(iVar26 + 6) >> 8);
  bVar29 = 9 < bVar6 | bVar5;
  pbVar60 = (byte *)((int)param_1 + 0x1f);
  *puVar10 = *puVar10 ^ uVar57 + 2;
  bVar30 = bVar6 + bVar29 * '\x06' & 0xf ^ *(byte *)(uVar57 + 0x33);
  bVar6 = 9 < (bVar30 & 0xf) | bVar29;
  uVar12 = CONCAT31((int3)(uVar9 >> 8),bVar30 + bVar6 * '\x06') & 0xffff000f;
  uVar4 = (undefined1)uVar12;
  cVar15 = (char)(uVar9 >> 8) + bVar5 + bVar29 + bVar6;
  uVar17 = (undefined3)(CONCAT22((short)(uVar12 >> 0x10),CONCAT11(cVar15,uVar4)) >> 8);
  pcVar13 = (char *)(CONCAT31(uVar17,uVar4) ^ 0x38);
  bVar5 = (byte)((uint)(iVar26 + 7) >> 8);
  *(byte *)puVar10 = *(byte *)puVar10 ^ bVar5;
  bVar29 = (byte)pcVar13;
  *pcVar13 = *pcVar13 + bVar29;
  *pcVar13 = *pcVar13 + bVar29;
  bVar6 = 9 < (bVar29 & 0xf) | bVar6;
  uVar9 = CONCAT31(uVar17,bVar29 + bVar6 * '\x06') & 0xffffff0f;
  bVar29 = (byte)uVar9;
  cVar15 = cVar15 + bVar6;
  pbVar11 = (byte *)CONCAT22((short)(uVar9 >> 0x10),CONCAT11(cVar15,bVar29));
  *pbVar11 = *pbVar11 ^ bVar5;
  *(uint *)((int)(param_1 + 0x16) + (int)puVar67) =
       *(uint *)((int)(param_1 + 0x16) + (int)puVar67) ^ (uint)pbVar11;
  *pbVar60 = *pbVar60 ^ (byte)((uint)puVar10 >> 8);
  bVar6 = 9 < bVar29 | bVar6;
  uVar9 = CONCAT31((int3)((uint)pbVar11 >> 8),bVar29 + bVar6 * '\x06') & 0xffffff0f;
  uVar9 = CONCAT22((short)(uVar9 >> 0x10),CONCAT11(cVar15 + bVar6,(char)uVar9));
  *(uint *)((int)param_1 + 0x65) = *(uint *)((int)param_1 + 0x65) ^ uVar9;
  iVar26 = iVar26 + 9;
  iVar26 = CONCAT22((short)((uint)iVar26 >> 0x10),
                    CONCAT11((byte)((uint)iVar26 >> 8) ^ *pbVar60,(char)iVar26));
  uVar57 = uVar57 + 7 ^ *(uint *)(uVar57 + 7);
  uVar9 = uVar9 ^ 0x7d7d0606;
  bVar29 = (byte)uVar9 ^ *(byte *)((int)param_1 + 0x56);
  puVar10 = (uint *)(iVar33 + 4);
  bVar6 = 9 < (bVar29 & 0xf) | bVar6;
  bVar5 = bVar29 + bVar6 * '\x06' & 0xf;
  *(byte *)puVar10 = *(byte *)puVar10 ^ (byte)((uint)(iVar26 + 1) >> 8);
  bVar29 = 9 < bVar5 | bVar6;
  *puVar10 = *puVar10 ^ uVar57 + 2;
  bVar30 = bVar5 + bVar29 * '\x06' & 0xf ^ *(byte *)(uVar57 + 0x33);
  bVar5 = 9 < (bVar30 & 0xf) | bVar29;
  uVar12 = CONCAT31((int3)(uVar9 >> 8),bVar30 + bVar5 * '\x06') & 0xffff000f;
  uVar4 = (undefined1)uVar12;
  cVar15 = (char)(uVar9 >> 8) + bVar6 + bVar29 + bVar5;
  iVar26 = iVar26 + 2;
  uVar17 = (undefined3)(CONCAT22((short)(uVar12 >> 0x10),CONCAT11(cVar15,uVar4)) >> 8);
  pcVar13 = (char *)(CONCAT31(uVar17,uVar4) ^ 0x38);
  bVar6 = (byte)((uint)iVar26 >> 8);
  *(byte *)puVar10 = *(byte *)puVar10 ^ bVar6;
  bVar29 = (byte)pcVar13;
  *pcVar13 = *pcVar13 + bVar29;
  *pcVar13 = *pcVar13 + bVar29;
  bVar5 = 9 < (bVar29 & 0xf) | bVar5;
  uVar9 = CONCAT31(uVar17,bVar29 + bVar5 * '\x06') & 0xffffff0f;
  pbVar11 = (byte *)CONCAT22((short)(uVar9 >> 0x10),CONCAT11(cVar15 + bVar5,(char)uVar9));
  *pbVar11 = *pbVar11 ^ bVar6;
  puVar10 = (uint *)((int)param_1 + 0x65 + (int)puVar67);
  *puVar10 = *puVar10 ^ (uint)pbVar11;
  uVar75 = (undefined2)((uint)iVar26 >> 0x10);
  bVar6 = bVar6 ^ (byte)*puVar67;
  uVar9 = (uint)pbVar11 ^ param_1[0x17] ^
          *(uint *)(unaff_EBP + 100 + ((uint)pbVar11 ^ param_1[0x17]) * 2);
  *(byte *)(param_1 + 0x16) = (byte)param_1[0x16] ^ (byte)uVar9;
  bVar29 = (byte)uVar9 ^ *(byte *)(unaff_EBP + 0x5e);
  iVar26 = CONCAT22(uVar75,CONCAT11(bVar6 ^ *(byte *)CONCAT22(uVar75,CONCAT11(bVar6,(char)iVar26)),
                                    (char)iVar26)) + 1;
  bVar5 = 9 < (bVar29 & 0xf) | bVar5;
  bVar6 = bVar29 + bVar5 * '\x06' & 0xf;
  bVar29 = 9 < bVar6 | bVar5;
  uVar12 = CONCAT31((int3)(uVar9 >> 8),bVar6 + bVar29 * '\x06') & 0xffff000f;
  uVar4 = (undefined1)uVar12;
  iVar26 = CONCAT22((short)((uint)iVar26 >> 0x10),
                    CONCAT11((byte)((uint)iVar26 >> 8) ^ *(byte *)((int)param_1 + 0x23),(char)iVar26
                            ));
  puVar58 = (uint *)(iVar26 + 1);
  uVar59 = uVar57 + 4 ^ _DAT_35414137;
  uVar9 = CONCAT31((int3)(CONCAT22((short)(uVar12 >> 0x10),
                                   CONCAT11((char)(uVar9 >> 8) + bVar5 + bVar29,uVar4)) >> 8),uVar4)
          ^ 0x323f400f;
  uVar57 = uVar59 + 1;
  bVar29 = 9 < (byte)uVar9 | bVar29;
  uVar12 = CONCAT31((int3)(uVar9 >> 8),(byte)uVar9 + bVar29 * '\x06') & 0xffffff0f;
  bVar5 = (byte)uVar12;
  cVar15 = (char)(uVar9 >> 8) + bVar29;
  uVar16 = (uint3)(CONCAT22((short)(uVar12 >> 0x10),CONCAT11(cVar15,bVar5)) >> 8);
  bVar5 = bVar5 ^ *(byte *)(iVar26 + 0x32);
  puVar10 = (uint *)CONCAT31(uVar16,bVar5);
  *puVar10 = *puVar10 ^ uVar57;
  *(byte *)(iVar33 + 10) = *(byte *)(iVar33 + 10) ^ (byte)((uint)puVar58 >> 8);
  pbVar11 = (byte *)((int)puVar10 + uVar59 + 0x39);
  *pbVar11 = *pbVar11 ^ bVar5;
  *puVar67 = *puVar67 ^ uVar57;
  bVar29 = 9 < (bVar5 & 0xf) | bVar29;
  bVar6 = bVar5 + bVar29 * '\x06' & 0xf;
  bVar5 = 9 < bVar6 | bVar29;
  uVar9 = CONCAT31((int3)(((uint)(uVar16 >> 8) << 0x10) >> 8),bVar6 + bVar5 * '\x06') & 0xffffff0f;
  uVar4 = (undefined1)uVar9;
  uVar9 = CONCAT31((int3)(CONCAT22((short)(uVar9 >> 0x10),CONCAT11(cVar15 + bVar29 + bVar5,uVar4))
                         >> 8),uVar4);
  *puVar58 = *puVar58 ^ uVar57;
  *(uint *)((int)param_1 + 0x66) = *(uint *)((int)param_1 + 0x66) ^ uVar9 ^ 0x35443877;
  iVar26 = iVar26 + 2;
  *puVar67 = *puVar67 ^ uVar57;
  pbVar11 = (byte *)(uVar9 ^ 0xc73790d);
  *pbVar11 = *pbVar11 + (char)pbVar11;
  bVar29 = (byte)((uint)iVar26 >> 8);
  *(byte *)puVar67 = (byte)*puVar67 + bVar29;
  *pbVar11 = *pbVar11 ^ bVar29;
  puVar10 = (uint *)((int)param_1 + 0x67 + (int)puVar67);
  *puVar10 = *puVar10 ^ (uint)pbVar11;
  iVar26 = CONCAT22((short)((uint)iVar26 >> 0x10),CONCAT11(bVar29 ^ (byte)*puVar67,(char)iVar26));
  uVar9 = (uint)pbVar11 ^ *(uint *)((int)param_1 + 0x5e);
  uVar9 = uVar9 ^ *(uint *)(unaff_EBP + 0x6a + uVar9 * 2);
  puVar10 = (uint *)(uVar9 ^ 0x41);
  *(uint *)(iVar33 + 0x44) = *(uint *)(iVar33 + 0x44) ^ (uint)puVar10;
  *puVar10 = *puVar10 ^ uVar59 + 3;
  uVar9 = CONCAT31((int3)(uVar9 >> 8),(char)puVar10) ^ 0x35414106 ^ *(uint *)(iVar33 + 0x45);
  uVar9 = CONCAT31((int3)(uVar9 >> 8),(byte)uVar9 ^ *(byte *)(iVar26 + 0x42)) ^ 0x39;
  pbVar11 = (byte *)((int)param_1 + uVar9 * 2 + 0x5c);
  *pbVar11 = *pbVar11 ^ (byte)uVar9;
  *(byte *)(uVar59 + 0x3d) = *(byte *)(uVar59 + 0x3d) ^ (byte)uVar9;
  iVar26 = iVar26 + 2;
  uVar9 = uVar9 ^ *(uint *)(uVar59 + 0x4a) ^ 0x46;
  *(uint *)(unaff_EBP + 0x6c) = *(uint *)(unaff_EBP + 0x6c) ^ uVar9;
  uVar9 = uVar9 ^ *(uint *)(uVar59 + 0x38);
  puVar10 = (uint *)((int)param_1 + 0x26);
  bVar29 = *(byte *)(uVar59 + 0x3c);
  *puVar10 = *puVar10 ^ uVar59 + 4;
  pbVar11 = (byte *)(CONCAT31((int3)(uVar9 >> 8),(byte)uVar9 ^ bVar29) ^ 0x31323136);
  *pbVar11 = *pbVar11 + (char)pbVar11;
  bVar6 = (byte)((uint)iVar26 >> 8);
  *(byte *)puVar67 = (byte)*puVar67 + bVar6;
  *pbVar11 = *pbVar11 ^ bVar6;
  *(uint *)((int)(param_1 + 0x1a) + (int)puVar67) =
       *(uint *)((int)(param_1 + 0x1a) + (int)puVar67) ^ (uint)pbVar11;
  uVar9 = *puVar67;
  uVar12 = (uint)pbVar11 ^ *(uint *)((int)param_1 + 0x5f);
  uVar12 = uVar12 ^ *(uint *)(unaff_EBP + 0x6d + uVar12 * 2);
  bVar29 = (byte)uVar12 ^ 0x44 ^ *(byte *)((int)param_1 + 0x56);
  *puVar10 = *puVar10 ^ (uint)puVar67;
  bVar5 = 9 < (bVar29 & 0xf) | bVar5;
  uVar57 = CONCAT31((int3)(uVar12 >> 8),bVar29 + bVar5 * '\x06') & 0xffffff0f;
  iVar26 = CONCAT22((short)((uint)iVar26 >> 0x10),
                    CONCAT11(bVar6 ^ (byte)uVar9 ^ *(byte *)puVar10,(char)iVar26));
  uVar9 = CONCAT22((short)(uVar57 >> 0x10),CONCAT11((char)(uVar12 >> 8) + bVar5,(char)uVar57)) ^
          0x36323132;
  bVar5 = 9 < ((byte)uVar9 & 0xf) | bVar5;
  uVar12 = CONCAT31((int3)(uVar9 >> 8),(byte)uVar9 + bVar5 * '\x06') & 0xffffff0f;
  uVar4 = (undefined1)uVar12;
  uVar9 = CONCAT31((int3)(CONCAT22((short)(uVar12 >> 0x10),
                                   CONCAT11((char)(uVar9 >> 8) + bVar5,uVar4)) >> 8),uVar4) ^ 0x41 ^
          *(uint *)(uVar59 + 0x3a);
  *(uint *)(unaff_EBP + 0x6b) = *(uint *)(unaff_EBP + 0x6b) ^ uVar9 ^ 0x35;
  pbVar11 = (byte *)(uVar59 + 6 ^ *(uint *)((int)param_1 + 0x27));
  bVar29 = (byte)((uint)(iVar26 + 2) >> 8);
  *pbVar11 = *pbVar11 ^ bVar29;
  puVar10 = (uint *)((uVar9 ^ 0x7c737730) * 2 + 0x39313342);
  *puVar10 = *puVar10 ^ (uint)pbVar11;
  uVar9 = uVar9 ^ 0x3020242;
  uVar59 = (uint)(pbVar11 + 1) ^ _DAT_35333441;
  *(uint *)(unaff_EBP + 0x6d) = *(uint *)(unaff_EBP + 0x6d) ^ uVar9;
  *(byte *)puVar67 = (byte)*puVar67 ^ bVar29;
  bVar5 = 9 < ((byte)uVar9 & 0xf) | bVar5;
  uVar12 = CONCAT31((int3)(uVar9 >> 8),(byte)uVar9 + bVar5 * '\x06') & 0xffffff0f;
  iVar26 = iVar26 + 3;
  pcVar13 = (char *)(CONCAT22((short)(uVar12 >> 0x10),
                              CONCAT11((char)(uVar9 >> 8) + bVar5,(char)uVar12)) ^
                    *(uint *)((int)puVar67 + uVar59 + 0x32));
  puVar10 = (uint *)((int)param_1 + 0x2a);
  bVar29 = (byte)pcVar13;
  *pcVar13 = *pcVar13 + bVar29;
  *pcVar13 = *pcVar13 + bVar29;
  bVar5 = 9 < (bVar29 & 0xf) | bVar5;
  uVar9 = CONCAT31((int3)((uint)pcVar13 >> 8),bVar29 + bVar5 * '\x06') & 0xffffff0f;
  pbVar11 = (byte *)CONCAT22((short)(uVar9 >> 0x10),
                             CONCAT11((char)((uint)pcVar13 >> 8) + bVar5,(char)uVar9));
  bVar6 = (byte)((uint)iVar26 >> 8);
  *pbVar11 = *pbVar11 ^ bVar6;
  *(uint *)((int)(param_1 + 0x1b) + (int)puVar67) =
       *(uint *)((int)(param_1 + 0x1b) + (int)puVar67) ^ (uint)pbVar11;
  uVar9 = *puVar67;
  uVar12 = (uint)pbVar11 ^ *(uint *)((int)param_1 + 99);
  uVar12 = uVar12 ^ *(uint *)(unaff_EBP + 0x6f + uVar12 * 2);
  bVar29 = (byte)uVar12 ^ 0x44 ^ *(byte *)((int)param_1 + 0x5a);
  *puVar10 = *puVar10 ^ (uint)puVar67;
  bVar5 = 9 < (bVar29 & 0xf) | bVar5;
  uVar57 = CONCAT31((int3)(uVar12 >> 8),bVar29 + bVar5 * '\x06') & 0xffffff0f;
  iVar26 = CONCAT22((short)((uint)iVar26 >> 0x10),
                    CONCAT11(bVar6 ^ (byte)uVar9 ^ *(byte *)puVar10,(char)iVar26));
  uVar9 = CONCAT22((short)(uVar57 >> 0x10),CONCAT11((char)(uVar12 >> 8) + bVar5,(char)uVar57)) ^
          0x36323132;
  bVar5 = 9 < ((byte)uVar9 & 0xf) | bVar5;
  uVar12 = CONCAT31((int3)(uVar9 >> 8),(byte)uVar9 + bVar5 * '\x06') & 0xffffff0f;
  uVar4 = (undefined1)uVar12;
  uVar9 = CONCAT31((int3)(CONCAT22((short)(uVar12 >> 0x10),
                                   CONCAT11((char)(uVar9 >> 8) + bVar5,uVar4)) >> 8),uVar4) ^ 0x41 ^
          *(uint *)(uVar59 + 0x36);
  iVar33 = iVar33 + 0x1b;
  puVar10 = (uint *)CONCAT31((int3)(uVar9 >> 8),(byte)uVar9 ^ 9 ^ *(byte *)(iVar26 + 0x37));
  *puVar10 = *puVar10 ^ uVar59 + 2;
  pbVar11 = (byte *)((uint)puVar10 ^ 0x44453837);
  *(byte *)(uVar59 + 0x43) = *(byte *)(uVar59 + 0x43) ^ (byte)pbVar11;
  *pbVar11 = *pbVar11 ^ (byte)((uint)(iVar26 + 3) >> 8);
  *(uint *)(pbVar11 + 0x31 + (int)puVar67) =
       *(uint *)(pbVar11 + 0x31 + (int)puVar67) ^ (uint)pbVar11;
  puVar58 = (uint *)((int)param_1 + 0x2e);
  iVar26 = iVar26 + 4;
  pbVar60 = (byte *)((uint)puVar10 ^ 0x3a4c434e);
  iVar33 = CONCAT22((short)((uint)iVar33 >> 0x10),
                    CONCAT11((byte)((uint)iVar33 >> 8) ^ *(byte *)((int)param_1 + 0x2d) ^ *pbVar60,
                             (char)iVar33));
  pbVar11 = (byte *)(iVar26 + (int)pbVar60 * 2);
  bVar6 = (byte)((uint)iVar26 >> 8);
  *pbVar11 = *pbVar11 ^ bVar6;
  uVar59 = uVar59 + 2 ^ _DAT_31413941;
  bVar5 = 9 < ((byte)pbVar60 & 0xf) | bVar5;
  uVar9 = CONCAT31((int3)((uint)pbVar60 >> 8),(byte)pbVar60 + bVar5 * '\x06') & 0xffffff0f;
  cVar15 = (char)uVar9;
  pbVar11 = (byte *)CONCAT22((short)(uVar9 >> 0x10),
                             CONCAT11((char)((uint)pbVar60 >> 8) + bVar5,cVar15));
  *puVar58 = *puVar58 ^ (uint)pbVar11;
  *pbVar11 = *pbVar11 + cVar15;
  *(byte *)puVar67 = (byte)*puVar67 + bVar6;
  *pbVar11 = *pbVar11 ^ bVar6;
  *(uint *)((int)(param_1 + 0x1c) + (int)puVar67) =
       *(uint *)((int)(param_1 + 0x1c) + (int)puVar67) ^ (uint)pbVar11;
  uVar9 = *puVar67;
  puVar61 = (uint *)(uVar59 + 1);
  uVar12 = (uint)pbVar11 ^ *(uint *)((int)param_1 + 0x67);
  uVar12 = uVar12 ^ *(uint *)(unaff_EBP + 0x72 + uVar12 * 2);
  bVar29 = (byte)uVar12 ^ 0x44 ^ *(byte *)((int)param_1 + 0x5e);
  *puVar58 = *puVar58 ^ (uint)puVar67;
  bVar5 = 9 < (bVar29 & 0xf) | bVar5;
  uVar57 = CONCAT31((int3)(uVar12 >> 8),bVar29 + bVar5 * '\x06') & 0xffffff0f;
  uVar12 = CONCAT22((short)(uVar57 >> 0x10),CONCAT11((char)(uVar12 >> 8) + bVar5,(char)uVar57)) ^
           0x36323132;
  bVar5 = 9 < ((byte)uVar12 & 0xf) | bVar5;
  uVar57 = CONCAT31((int3)(uVar12 >> 8),(byte)uVar12 + bVar5 * '\x06') & 0xffffff0f;
  uVar4 = (undefined1)uVar57;
  puVar20 = (uint *)((int)param_1 + 0x2f);
  iVar26 = CONCAT22((short)((uint)iVar26 >> 0x10),
                    CONCAT11(bVar6 ^ (byte)uVar9 ^ *(byte *)puVar58,(char)iVar26)) + 2;
  uVar9 = CONCAT31((int3)(CONCAT22((short)(uVar57 >> 0x10),
                                   CONCAT11((char)(uVar12 >> 8) + bVar5,uVar4)) >> 8),uVar4) ^ 0x41
          ^ *(uint *)(uVar59 + 0x35) ^ 0x3635327b;
  bVar5 = 9 < ((byte)uVar9 & 0xf) | bVar5;
  uVar12 = CONCAT31((int3)(uVar9 >> 8),(byte)uVar9 + bVar5 * '\x06') & 0xffffff0f;
  uVar19 = (ushort)(uVar12 >> 0x10);
  bVar29 = (byte)uVar12;
  cVar15 = (char)(uVar9 >> 8) + bVar5;
  bVar6 = bVar29 ^ 0x46;
  bVar5 = 9 < (bVar6 & 0xf) | bVar5;
  bVar30 = bVar6 + bVar5 * '\x06' & 0xf;
  bVar31 = (byte)((uint)iVar26 >> 8) ^ *(byte *)CONCAT22(uVar19,CONCAT11(cVar15,bVar29)) ^
           (byte)*puVar67;
  bVar6 = 9 < bVar30 | bVar5;
  uVar9 = CONCAT31((int3)(((uint)uVar19 << 0x10) >> 8),bVar30 + bVar6 * '\x06') & 0xffffff0f;
  uVar9 = CONCAT22((short)(uVar9 >> 0x10),CONCAT11(cVar15 + bVar5 + bVar6,(char)uVar9)) ^
          *(uint *)(iVar33 + 0x36);
  uVar9 = CONCAT31((int3)(uVar9 >> 8),(byte)uVar9 ^ *(byte *)((int)param_1 + 0x62));
  puVar10 = (uint *)(uVar9 ^ 0x38453443);
  puVar58 = (uint *)(uVar9 ^ 0x38453472);
  pbVar68 = (byte *)((uint)puVar67 ^ *puVar10 ^ *puVar20);
  uVar57 = ((uint)puVar61 ^ *puVar61) + 1 ^ *puVar58;
  bVar29 = (byte)puVar58;
  *(byte *)puVar58 = (char)*puVar58 + bVar29;
  *(byte *)puVar58 = (char)*puVar58 + bVar29;
  bVar6 = 9 < (bVar29 & 0xf) | bVar6;
  uVar9 = CONCAT31((int3)((uint)puVar10 >> 8),bVar29 + bVar6 * '\x06') & 0xffffff0f;
  pbVar11 = (byte *)CONCAT22((short)(uVar9 >> 0x10),
                             CONCAT11((char)((uint)puVar10 >> 8) + bVar6,(char)uVar9));
  *pbVar11 = *pbVar11 ^ bVar31;
  *(uint *)(pbVar68 + (int)param_1 + 0x71) =
       *(uint *)(pbVar68 + (int)param_1 + 0x71) ^ (uint)pbVar11;
  bVar29 = *pbVar68;
  uVar9 = (uint)pbVar11 ^ param_1[0x1a] ^
          *(uint *)(unaff_EBP + 0x75 + ((uint)pbVar11 ^ param_1[0x1a]) * 2);
  bVar5 = (byte)uVar9 ^ 0x44 ^ *(byte *)((int)param_1 + 0x5f);
  *puVar20 = *puVar20 ^ (uint)pbVar68;
  bVar6 = 9 < (bVar5 & 0xf) | bVar6;
  uVar12 = CONCAT31((int3)(uVar9 >> 8),bVar5 + bVar6 * '\x06') & 0xffffff0f;
  uVar9 = CONCAT22((short)(uVar12 >> 0x10),CONCAT11((char)(uVar9 >> 8) + bVar6,(char)uVar12)) ^
          0x36323132;
  bVar6 = 9 < ((byte)uVar9 & 0xf) | bVar6;
  uVar12 = CONCAT31((int3)(uVar9 >> 8),(byte)uVar9 + bVar6 * '\x06') & 0xffffff0f;
  uVar4 = (undefined1)uVar12;
  pbVar11 = (byte *)(CONCAT22((short)((uint)iVar26 >> 0x10),
                              CONCAT11(bVar31 ^ bVar29 ^ *(byte *)puVar20,(char)iVar26)) + 2);
  uVar12 = CONCAT31((int3)(CONCAT22((short)(uVar12 >> 0x10),
                                    CONCAT11((char)(uVar9 >> 8) + bVar6,uVar4)) >> 8),uVar4) ^ 0x41
           ^ *(uint *)(uVar57 + 0x35);
  puVar58 = (uint *)((int)param_1 + 0x31);
  bVar29 = (byte)((uint)pbVar11 >> 8) ^ *pbVar11;
  puVar10 = (uint *)CONCAT22((short)((uint)pbVar11 >> 0x10),CONCAT11(bVar29,(char)pbVar11));
  uVar9 = *puVar10;
  *(byte *)(iVar33 + 0xc) = *(byte *)(iVar33 + 0xc) ^ bVar29;
  uVar12 = CONCAT31((int3)(uVar12 >> 8),
                    (byte)uVar12 ^ 0x37 ^ *(byte *)((int)puVar10 + 0x32) ^
                    *(byte *)((int)param_1 + 0x66)) ^ 0x334d3b0a;
  uVar57 = (uVar57 + 1 ^ uVar9) + 1 ^ _DAT_32414444;
  iVar26 = (int)puVar10 + 2;
  puVar20 = (uint *)(uVar57 + 1);
  uVar17 = (undefined3)(uVar12 >> 8);
  bVar29 = (byte)uVar12 ^ (&stack0x00000066)[(int)puVar20];
  puVar10 = (uint *)CONCAT31(uVar17,bVar29);
  *puVar20 = *puVar20 ^ (uint)puVar20;
  *puVar10 = *puVar10 ^ (uint)pbVar68;
  puVar10 = (uint *)(CONCAT31(uVar17,bVar29) ^ 0x38 ^ *(uint *)(uVar57 + 0x44) ^ 0x39);
  *puVar10 = *puVar10 ^ (uint)puVar10;
  *(byte *)puVar10 = (byte)*puVar10 + (char)puVar10;
  bVar29 = (byte)((uint)iVar26 >> 8);
  *pbVar68 = *pbVar68 + bVar29;
  *(byte *)puVar10 = (byte)*puVar10 ^ bVar29;
  *(uint *)(pbVar68 + (int)param_1 + 0x73) =
       *(uint *)(pbVar68 + (int)param_1 + 0x73) ^ (uint)puVar10;
  uVar9 = (uint)puVar10 ^ *(uint *)((int)param_1 + 0x6a);
  uVar9 = uVar9 ^ *(uint *)(unaff_EBP + 0x79 + uVar9 * 2) ^ *(uint *)((int)param_1 + 0x66);
  uVar57 = uVar57 + 2 ^ *(uint *)(uVar57 + 2);
  iVar26 = CONCAT22((short)((uint)iVar26 >> 0x10),CONCAT11(bVar29 ^ *pbVar68,(char)iVar26)) + 2;
  uVar9 = CONCAT31((int3)(uVar9 >> 8),(byte)uVar9 ^ *(byte *)(uVar57 + 0x43)) ^
          *(uint *)(unaff_EBP + 0x75);
  bVar29 = (byte)uVar9 ^ *(byte *)((int)param_1 + 0x61);
  *puVar58 = *puVar58 ^ (uint)pbVar68;
  bVar6 = 9 < (bVar29 & 0xf) | bVar6;
  uVar12 = CONCAT31((int3)(uVar9 >> 8),bVar29 + bVar6 * '\x06') & 0xffffff0f;
  iVar26 = CONCAT22((short)((uint)iVar26 >> 0x10),
                    CONCAT11((byte)((uint)iVar26 >> 8) ^ *(byte *)puVar58,(char)iVar26));
  uVar9 = CONCAT22((short)(uVar12 >> 0x10),CONCAT11((char)(uVar9 >> 8) + bVar6,(char)uVar12)) ^
          0x36323132;
  bVar6 = 9 < ((byte)uVar9 & 0xf) | bVar6;
  uVar12 = CONCAT31((int3)(uVar9 >> 8),(byte)uVar9 + bVar6 * '\x06') & 0xffffff0f;
  uVar4 = (undefined1)uVar12;
  puVar61 = (uint *)(iVar33 + 0x13);
  uVar9 = CONCAT31((int3)(CONCAT22((short)(uVar12 >> 0x10),
                                   CONCAT11((char)(uVar9 >> 8) + bVar6,uVar4)) >> 8),uVar4) ^ 0x41 ^
          *(uint *)(uVar57 + 0x34);
  bVar29 = (byte)((uint)(iVar26 + 2) >> 8);
  *(byte *)puVar61 = *(byte *)puVar61 ^ bVar29;
  DAT_34414238 = DAT_34414238 ^ bVar29;
  DAT_35433641 = DAT_35433641 ^ bVar29;
  uVar12 = uVar9 ^ 0x77;
  puVar10 = (uint *)((int)param_1 + uVar12 * 2 + 99);
  *puVar10 = *puVar10 ^ uVar12;
  uVar9 = CONCAT31((int3)(uVar9 >> 8),(char)uVar12) ^ 0x46354301;
  uVar62 = (uVar57 ^ *(uint *)((int)param_1 + 0x32)) + 1 ^ _DAT_35333441;
  puVar10 = (uint *)(uVar62 + 1);
  *(uint *)(unaff_EBP + 0x79) = *(uint *)(unaff_EBP + 0x79) ^ uVar9;
  *pbVar68 = *pbVar68 ^ (byte)((uint)(iVar26 + 3) >> 8);
  bVar6 = 9 < ((byte)uVar9 & 0xf) | bVar6;
  uVar12 = CONCAT31((int3)(uVar9 >> 8),(byte)uVar9 + bVar6 * '\x06') & 0xffffff0f;
  pcVar14 = (char *)(CONCAT22((short)(uVar12 >> 0x10),
                              CONCAT11((char)(uVar9 >> 8) + bVar6,(char)uVar12)) ^
                    *(uint *)(pbVar68 + 0x31 + (int)puVar10));
  pbVar60 = (byte *)((int)param_1 + 0x33);
  cVar15 = (char)pcVar14;
  *pcVar14 = *pcVar14 + cVar15;
  *pcVar14 = *pcVar14 + cVar15;
  pcVar13 = (char *)segment(in_DS,(short)puVar61 + (short)puVar10);
  *pcVar13 = *pcVar13 + cVar15;
  bVar29 = *pbVar60;
  bVar5 = (byte)((uint)pcVar14 >> 8);
  *pbVar60 = *pbVar60 + bVar5;
  uVar12 = CONCAT31((int3)((uint)pcVar14 >> 8),cVar15 + *pcVar14 + CARRY1(bVar29,bVar5));
  uStack00000040 = CONCAT31((int3)((uint)(iVar26 + 4) >> 8),(char)(iVar26 + 4) + *pbVar68);
  pbVar11 = (byte *)((int)param_1 + uVar12 + 0x44);
  bVar29 = (byte)pbVar60;
  *pbVar11 = *pbVar11 | bVar29;
  uVar9 = *puVar10;
  *puVar10 = *puVar10 + uVar12;
  uVar9 = (uVar12 + 0xa9b1fefa) - (uint)CARRY4(uVar9,uVar12);
  *(byte *)((int)param_1 + 0x7a) = *(byte *)((int)param_1 + 0x7a) | (byte)uVar9;
  iVar26 = (uVar9 | *puVar61 | 0x5e5b1d07) + 0x17520e5d;
  puVar20 = (uint *)CONCAT31((int3)((uint)pbVar60 >> 8),bVar29 + *(char *)puVar10);
  uVar59 = CONCAT31((int3)((uint)iVar26 >> 8),
                    ((char)iVar26 - *pbVar68) - CARRY1(bVar29,*(byte *)puVar10));
  uStack00000044 = in_stack_0000003c;
  uStack00000040 = uStack00000040 | *(uint *)(uVar59 + 9);
  uVar9 = *puVar20;
  *puVar20 = *puVar20 + uStack00000040;
  uVar12 = *puVar10;
  uVar57 = *puVar10;
  *puVar10 = uVar57 + uVar59 + (uint)CARRY4(uVar9,uStack00000040);
  *puVar20 = *puVar20 + uVar59 +
             (uint)(CARRY4(uVar12,uVar59) ||
                   CARRY4(uVar57 + uVar59,(uint)CARRY4(uVar9,uStack00000040)));
  uVar9 = uVar62 + 5;
  out(*puVar10,(short)uStack00000040);
  bVar6 = 9 < ((byte)in_stack_00000050._2_4_ & 0xf) | bVar6;
  uVar12 = CONCAT31((int3)(in_stack_00000050._2_4_ >> 8),
                    (byte)in_stack_00000050._2_4_ + bVar6 * '\x06') & 0xffffff0f;
  bVar29 = (byte)uVar12;
  pbVar11 = (byte *)CONCAT31((int3)(CONCAT22((short)(uVar12 >> 0x10),
                                             CONCAT11((char)(in_stack_00000050._2_4_ >> 8) + bVar6,
                                                      bVar29)) >> 8),bVar29 + pbVar68[0x1a]);
  bVar78 = (byte)uStack00000040 < *pbVar11 ||
           (byte)((byte)uStack00000040 - *pbVar11) < CARRY1(bVar29,pbVar68[0x1a]);
  in_stack_00000050._2_4_ = uVar9;
  puVar67 = (uint *)CONCAT31((int3)((uint)puVar61 >> 8),(char)puVar61 + DAT_0016060c);
  *(uint *)(pbVar11 + bVar78 + 0xa0387672) = *(uint *)(pbVar11 + bVar78 + 0xa0387672) | uVar9;
  pbVar11 = pbVar11 + bVar78 + 0x868de87;
  bVar29 = (byte)(uVar9 >> 8);
  *pbVar68 = *pbVar68 + bVar29;
  *pbVar11 = *pbVar11 ^ bVar29;
  *(uint *)(uVar9 * 2) = *(uint *)(uVar9 * 2) ^ uVar9;
  uVar9 = (uint)pbVar11 ^ 0x46314343;
  pbVar11 = (byte *)(uVar62 + 6);
  _DAT_43313643 = _DAT_43313643 ^ (uint)pbVar11;
  iVar26 = uVar62 + 7;
  bVar29 = (byte)uVar9 ^ 0x35;
  bVar5 = (byte)((uint)iVar26 >> 8);
  *pbVar11 = *pbVar11 ^ bVar5;
  bVar6 = 9 < (bVar29 & 0xf) | bVar6;
  uVar12 = CONCAT31((int3)(uVar9 >> 8),bVar29 + bVar6 * '\x06') & 0xffffff0f;
  uVar4 = (undefined1)uVar12;
  cVar15 = (char)(uVar9 >> 8) + bVar6;
  *pbVar11 = *pbVar11 ^ bVar5;
  uVar17 = (undefined3)(CONCAT22((short)(uVar12 >> 0x10),CONCAT11(cVar15,uVar4)) >> 8);
  pcVar13 = (char *)(CONCAT31(uVar17,uVar4) ^ 0x36);
  uVar12 = uVar62 + 7 ^ *puVar67;
  bVar5 = bVar5 ^ *(byte *)((int)puVar20 + (int)pbVar11) ^ *pbVar68;
  iVar26 = CONCAT22((short)((uint)iVar26 >> 0x10),CONCAT11(bVar5,(char)iVar26));
  bVar29 = (byte)pcVar13;
  *pcVar13 = *pcVar13 + bVar29;
  *pcVar13 = *pcVar13 + bVar29;
  bVar6 = 9 < (bVar29 & 0xf) | bVar6;
  uVar9 = CONCAT31(uVar17,bVar29 + bVar6 * '\x06') & 0xffffff0f;
  bVar29 = (byte)uVar9;
  cVar15 = cVar15 + bVar6;
  puVar58 = (uint *)CONCAT22((short)(uVar9 >> 0x10),CONCAT11(cVar15,bVar29));
  *(byte *)puVar58 = (byte)*puVar58 ^ bVar5;
  *(uint *)(unaff_EBP + 0x7a) = *(uint *)(unaff_EBP + 0x7a) ^ (uint)puVar58;
  puVar10 = (uint *)(unaff_EBP + 0x77 + uVar12);
  *puVar10 = *puVar10 ^ (uint)puVar58;
  pbVar63 = (byte *)(uVar12 ^ *puVar58);
  pbVar11 = (byte *)((int)puVar58 * 2 + 0x33424137);
  *pbVar11 = *pbVar11 ^ bVar5;
  _DAT_43313643 = _DAT_43313643 ^ (uint)pbVar63;
  bVar29 = bVar29 ^ 0x35;
  bVar5 = (byte)((uint)(iVar26 + 1) >> 8);
  *pbVar63 = *pbVar63 ^ bVar5;
  bVar6 = 9 < (bVar29 & 0xf) | bVar6;
  uVar9 = CONCAT31((int3)((uint)puVar58 >> 8),bVar29 + bVar6 * '\x06') & 0xffffff0f;
  bVar29 = (byte)uVar9;
  cVar15 = cVar15 + bVar6;
  *pbVar63 = *pbVar63 ^ bVar5;
  *(byte *)((int)puVar20 + 2) = *(byte *)((int)puVar20 + 2) ^ (byte)((uint)puVar61 >> 8);
  uVar16 = (uint3)(CONCAT22((short)(uVar9 >> 0x10),CONCAT11(cVar15,bVar29)) >> 8);
  pbVar11 = (byte *)(CONCAT31(uVar16,bVar29 ^ 0x37 ^ *(byte *)(unaff_EBP + 0x77)) ^ 0x38);
  iVar33 = unaff_EBP + 0x44;
  *pbVar11 = *pbVar11 ^ (byte)((uint)(iVar26 + 2) >> 8);
  pbVar60 = (byte *)(iVar26 + 3);
  bVar6 = 9 < ((byte)pbVar11 & 0xf) | bVar6;
  bVar32 = (byte)((uint)pbVar60 >> 8);
  DAT_32383443 = DAT_32383443 ^ bVar32;
  bVar5 = (byte)pbVar11 + bVar6 * '\x06' & 0xf ^ 0x41;
  uVar75 = (undefined2)((uint)pbVar60 >> 0x10);
  bVar32 = bVar32 ^ *pbVar60;
  iVar26 = CONCAT22(uVar75,CONCAT11(bVar32,(char)pbVar60));
  bVar29 = 9 < (bVar5 & 0xf) | bVar6;
  bVar30 = bVar5 + bVar29 * '\x06' & 0xf ^ *(byte *)(iVar26 + 0x43);
  bVar5 = 9 < (bVar30 & 0xf) | bVar29;
  bVar31 = bVar30 + bVar5 * '\x06' & 0xf;
  bVar30 = 9 < bVar31 | bVar5;
  bVar23 = bVar31 + bVar30 * '\x06' & 0xf;
  bVar31 = 9 < bVar23 | bVar30;
  bVar7 = bVar23 + bVar31 * '\x06' & 0xf;
  bVar23 = 9 < bVar7 | bVar31;
  bVar8 = bVar7 + bVar23 * '\x06' & 0xf;
  puVar58 = (uint *)((int)puVar20 + 3);
  bVar7 = 9 < bVar8 | bVar23;
  uVar9 = CONCAT31((int3)(((uint)(uVar16 >> 8) << 0x10) >> 8),bVar8 + bVar7 * '\x06') & 0xffffff0f;
  puVar10 = (uint *)CONCAT22((short)(uVar9 >> 0x10),
                             CONCAT11(cVar15 + bVar6 + bVar29 + bVar5 + bVar30 + bVar31 + bVar23 +
                                      bVar7,(char)uVar9));
  puVar61 = puVar67 + 1;
  DAT_44303630 = DAT_44303630 ^ bVar32;
  if ((POPCOUNT(DAT_44303630) & 1U) == 0) {
    *(byte *)((int)puVar10 + 0x7d) = *(byte *)((int)puVar10 + 0x7d) ^ (byte)puVar61;
    uVar9 = *puVar10;
    *puVar58 = *puVar58 ^ (uint)pbVar68;
    puVar10 = (uint *)((uint)puVar10 ^ 0x34454331);
    pbVar68 = (byte *)((uint)pbVar68 ^ *puVar10);
    puVar58 = puVar20 + 1;
    puVar61 = (uint *)((int)puVar67 + 5);
    *puVar10 = *puVar10 ^ (uint)pbVar63 ^ uVar9;
    iVar26 = CONCAT22(uVar75,CONCAT11(bVar32 ^ DAT_43414138,(char)pbVar60));
    iVar33 = unaff_EBP + 0x45;
    *(byte *)puVar10 = (byte)*puVar10 ^ bVar32 ^ DAT_43414138;
    pbVar63 = (byte *)(((uint)pbVar63 ^ uVar9) + 1);
    if ((POPCOUNT((uint)pbVar63 & 0xff) & 1U) != 0) {
      bVar29 = (byte)puVar10 ^ 0x45;
      bVar7 = 9 < (bVar29 & 0xf) | bVar7;
      uVar9 = CONCAT31((int3)((uint)puVar10 >> 8),bVar29 + bVar7 * '\x06') & 0xffffff0f;
      puVar58 = (uint *)((int)puVar20 + 5);
      iVar26 = iVar26 + 1;
      pbVar63 = (byte *)((uint)pbVar63 ^ *puVar58);
      puVar10 = (uint *)(CONCAT22((short)(uVar9 >> 0x10),
                                  CONCAT11((char)((uint)puVar10 >> 8) + bVar7,(char)uVar9)) ^
                        0x43313643);
    }
  }
  *(byte *)((int)puVar10 + 0x7d) = *(byte *)((int)puVar10 + 0x7d) ^ (byte)puVar61;
  bVar29 = (byte)((uint)iVar26 >> 8) ^ *pbVar63;
  iVar26 = CONCAT22((short)((uint)iVar26 >> 0x10),CONCAT11(bVar29,(char)iVar26));
  ((byte *)((int)puVar10 + 0x39))[(int)pbVar68] =
       ((byte *)((int)puVar10 + 0x39))[(int)pbVar68] ^ (byte)puVar10;
  *puVar10 = *puVar10 ^ (uint)pbVar68;
  puVar20 = (uint *)((uint)puVar10 ^ 0x42313942);
  pbVar63 = pbVar63 + 1;
  *pbVar68 = *pbVar68 + bVar29;
  *(byte *)puVar20 = (byte)*puVar20 ^ bVar29;
  *(uint *)(iVar33 + 0x37) = *(uint *)(iVar33 + 0x37) ^ (uint)puVar20;
  *(uint *)(pbVar63 + iVar33 + 0x34) = *(uint *)(pbVar63 + iVar33 + 0x34) ^ (uint)puVar20;
  puVar64 = (uint *)((uint)pbVar63 ^ *puVar20);
  pbVar11 = (byte *)((int)puVar20 * 2 + 0x33424137);
  *pbVar11 = *pbVar11 ^ bVar29;
  _DAT_43313643 = _DAT_43313643 ^ (uint)puVar64;
  puVar67 = (uint *)(iVar26 + 1);
  bVar5 = (byte)((uint)puVar67 >> 8);
  *(byte *)puVar64 = (byte)*puVar64 ^ bVar5;
  *puVar64 = *puVar64 ^ (uint)puVar64;
  *(byte *)(iVar33 + 0x39) = *(byte *)(iVar33 + 0x39) ^ (byte)puVar20 ^ 7;
  uVar9 = (uint)puVar10 ^ 0x71777a72;
  *(byte *)(iVar33 + 0x32) = *(byte *)(iVar33 + 0x32) ^ (byte)uVar9;
  bVar29 = (byte)uVar9 ^ 0x45;
  bVar7 = 9 < (bVar29 & 0xf) | bVar7;
  uVar12 = CONCAT31((int3)(uVar9 >> 8),bVar29 + bVar7 * '\x06') & 0xffffff0f;
  bVar29 = (byte)uVar12;
  cVar15 = (char)(uVar9 >> 8) + bVar7;
  pbVar11 = (byte *)CONCAT22((short)(uVar12 >> 0x10),CONCAT11(cVar15,bVar29));
  *puVar58 = *puVar58 ^ (uint)pbVar68;
  uVar12 = (uint)puVar64 ^ _DAT_00000031;
  *pbVar68 = *pbVar68 + bVar5;
  *pbVar11 = *pbVar11 ^ bVar5;
  *puVar67 = *puVar67 ^ uVar12;
  pbVar60 = (byte *)((int)puVar61 + 2);
  bVar29 = bVar29 ^ 0x36;
  pcVar13 = (char *)((uint)pbVar68 ^ *puVar58);
  *pbVar60 = *pbVar60 ^ bVar5;
  bVar7 = 9 < (bVar29 & 0xf) | bVar7;
  uVar9 = CONCAT31((int3)((uint)pbVar11 >> 8),bVar29 + bVar7 * '\x06') & 0xffffff0f;
  pbVar11 = (byte *)CONCAT22((short)(uVar9 >> 0x10),CONCAT11(cVar15 + bVar7,(char)uVar9));
  iVar26 = iVar26 + 2;
  bVar29 = (byte)((uint)pbVar60 >> 8);
  *pbVar11 = *pbVar11 ^ bVar29;
  puVar67 = (uint *)CONCAT22((short)((uint)pbVar60 >> 0x10),
                             CONCAT11(bVar29 ^ (byte)*puVar58,(char)pbVar60));
  bVar5 = (byte)((uint)iVar26 >> 8) ^ (byte)*puVar67;
  iVar26 = CONCAT22((short)((uint)iVar26 >> 0x10),CONCAT11(bVar5,(char)iVar26));
  puVar10 = (uint *)(uVar12 + 2 ^ *(uint *)(uVar12 + 0x45323043));
  uVar9 = (uint)pbVar11 ^ 0x33433931 ^ *(uint *)((int)puVar58 + 0x46);
  *puVar10 = *puVar10 ^ (uint)puVar10;
  uVar12 = (uint)puVar10 ^ *puVar67;
  *(uint *)(iVar26 + 0x44) = *(uint *)(iVar26 + 0x44) ^ uVar9;
  *(uint *)(iVar33 + 0x37) = *(uint *)(iVar33 + 0x37) ^ uVar9 ^ 0x43;
  bVar29 = (byte)(uVar9 ^ 0x43);
  *(byte *)(uVar12 + 0x42) = *(byte *)(uVar12 + 0x42) ^ bVar29;
  uVar17 = (undefined3)(uVar9 >> 8);
  puVar10 = (uint *)(CONCAT31(uVar17,bVar29) ^ 0xf);
  *puVar10 = *puVar10 ^ uVar12;
  puVar10 = (uint *)CONCAT31(uVar17,(byte)puVar10 ^ *(byte *)((int)puVar10 + uVar12 + 0x36));
  uVar9 = (uVar12 ^ *puVar10) + 1;
  pbVar11 = (byte *)((uint)puVar10 ^ 0x33324439);
  *pbVar11 = *pbVar11 + (byte)pbVar11;
  *pcVar13 = *pcVar13 + bVar5;
  *pbVar11 = *pbVar11 ^ bVar5;
  *(uint *)((int)puVar58 + 2) = *(uint *)((int)puVar58 + 2) ^ uVar9;
  *(byte *)(iVar33 + 0x45) = *(byte *)(iVar33 + 0x45) ^ (byte)pbVar11;
  uVar57 = (uVar9 ^ uRam36454545) + 1;
  *(uint *)(iVar26 + 0x36) = *(uint *)(iVar26 + 0x36) ^ (uint)puVar10 ^ 0x77047d7a;
  bVar29 = (byte)((uint)puVar10 ^ 0x77047d7a);
  bVar7 = 9 < (bVar29 & 0xf) | bVar7;
  uVar9 = CONCAT31((int3)(((uint)puVar10 ^ 0x77047d0f) >> 8),bVar29 + bVar7 * '\x06') & 0xffffff0f;
  bVar29 = (byte)uVar9;
  pbVar11 = (byte *)CONCAT22((short)(uVar9 >> 0x10),
                             CONCAT11((char)(((uint)puVar10 ^ 0x77047d0f) >> 8) + bVar7,bVar29));
  *pbVar11 = *pbVar11 ^ bVar29;
  *pbVar11 = *pbVar11 + bVar29;
  bVar5 = (byte)((uint)(iVar26 + 3) >> 8);
  *pcVar13 = *pcVar13 + bVar5;
  *pbVar11 = *pbVar11 ^ bVar5;
  *(uint *)((int)puVar58 + 6) = *(uint *)((int)puVar58 + 6) ^ uVar57;
  *(byte *)(iVar33 + 0x47) = *(byte *)(iVar33 + 0x47) ^ bVar29;
  uVar57 = uVar57 ^ uRam36454545;
  uVar9 = (uint)pbVar11 ^ 0x44363936;
  puVar20 = (uint *)((int)puVar58 + 7);
  bVar7 = 9 < ((byte)uVar9 & 0xf) | bVar7;
  uVar12 = CONCAT31((int3)(uVar9 >> 8),(byte)uVar9 + bVar7 * '\x06') & 0xffffff0f;
  bVar29 = (byte)uVar12;
  uVar9 = CONCAT31((int3)(CONCAT22((short)(uVar12 >> 0x10),
                                   CONCAT11((char)(uVar9 >> 8) + bVar7,bVar29)) >> 8),
                   bVar29 ^ *(byte *)(iVar33 + 0x48));
  iVar26 = iVar26 + 7;
  *(uint *)((int)puVar58 + 0x4b) = *(uint *)((int)puVar58 + 0x4b) ^ uVar9;
  uVar9 = uVar9 ^ 0x45344141;
  puVar10 = (uint *)((int)puVar58 + uVar9 * 2 + 0x39);
  *puVar10 = *puVar10 ^ uVar9;
  bVar7 = 9 < ((byte)uVar9 & 0xf) | bVar7;
  bVar5 = (byte)uVar9 + bVar7 * '\x06' & 0xf;
  bVar29 = 9 < bVar5 | bVar7;
  bVar6 = bVar5 + bVar29 * '\x06' & 0xf;
  bVar5 = 9 < bVar6 | bVar29;
  uVar12 = CONCAT31((int3)(uVar9 >> 8),bVar6 + bVar5 * '\x06') & 0xffff000f;
  uVar9 = CONCAT22((short)(uVar12 >> 0x10),
                   CONCAT11((char)(uVar9 >> 8) + bVar7 + bVar29 + bVar5,(char)uVar12));
  uVar12 = uVar9 ^ 0x34353041;
  uVar75 = (undefined2)((uint)iVar26 >> 0x10);
  bVar6 = (byte)((uint)iVar26 >> 8) ^ *(byte *)puVar20;
  pbVar63 = (byte *)CONCAT22(uVar75,CONCAT11(bVar6,(char)iVar26));
  pbVar60 = (byte *)(uVar9 ^ 0x34353073);
  pbVar11 = pbVar63 + 0x44;
  bVar29 = (byte)pbVar60;
  *pbVar11 = *pbVar11 ^ bVar29;
  bVar6 = bVar6 ^ *pbVar63;
  puVar10 = (uint *)CONCAT22(uVar75,CONCAT11(bVar6,(char)iVar26));
  puVar64 = (uint *)((uint)pcVar13 ^ *puVar20);
  uVar9 = uVar57 + 1 ^ *puVar10;
  *pbVar60 = *pbVar60 + bVar29;
  *(byte *)puVar64 = (char)*puVar64 + bVar6;
  *pbVar60 = *pbVar60 ^ bVar6;
  *puVar20 = *puVar20 ^ uVar9;
  *(byte *)(iVar33 + 0x49) = *(byte *)(iVar33 + 0x49) ^ bVar29;
  puVar61 = (uint *)(uVar9 ^ uRam36454545);
  *(byte *)(iVar33 + 0x39) = *(byte *)(iVar33 + 0x39) ^ bVar29;
  pbVar63 = (byte *)((uint)puVar61 ^ *puVar61);
  *(byte *)puVar20 = *(byte *)puVar20 ^ (byte)((uint)((int)puVar10 + 3) >> 8);
  *(uint *)(pbVar63 + 0x30) = *(uint *)(pbVar63 + 0x30) ^ (uint)pbVar60;
  bVar5 = 9 < (bVar29 & 0xf) | bVar5;
  uVar9 = CONCAT31((int3)(uVar12 >> 8),bVar29 + bVar5 * '\x06') & 0xffffff0f;
  puVar10 = puVar10 + 2;
  uVar9 = CONCAT22((short)(uVar9 >> 0x10),CONCAT11((char)(uVar12 >> 8) + bVar5,(char)uVar9)) ^
          *(uint *)((int)puVar58 + 0x3b + (int)puVar64);
  iVar26 = CONCAT22((short)((uint)puVar10 >> 0x10),
                    CONCAT11((byte)((uint)puVar10 >> 8) ^ *pbVar63,(char)puVar10));
  puVar67[3] = puVar67[3] ^ (uint)(pbVar63 + 1);
  bVar29 = (byte)uVar9 ^ 0x36 ^ *(byte *)(iVar26 + 0x32);
  puVar10 = (uint *)(pbVar63 + 3);
  pbVar63[0x38] = pbVar63[0x38] ^ bVar29;
  bVar5 = 9 < (bVar29 & 0xf) | bVar5;
  uVar12 = CONCAT31((int3)(uVar9 >> 8),bVar29 + bVar5 * '\x06') & 0xffffff0f;
  *puVar10 = *puVar10 ^ (uint)puVar10;
  puVar10 = (uint *)(CONCAT22((short)(uVar12 >> 0x10),
                              CONCAT11((char)(uVar9 >> 8) + bVar5,(char)uVar12)) ^ 0x74030d01);
  *puVar10 = *puVar10 ^ (uint)(pbVar63 + 4);
  puVar20 = (uint *)((int)puVar58 + 0xb);
  bVar5 = 9 < (byte)puVar10 | bVar5;
  bVar29 = (byte)puVar10 + bVar5 * '\x06' & 0xf;
  DAT_32383336 = DAT_32383336 ^ (byte)((uint)(iVar26 + 1) >> 8);
  iVar27 = iVar26 + 2;
  bVar6 = 9 < bVar29 | bVar5;
  uVar9 = CONCAT31((int3)((uint)puVar10 >> 8),bVar29 + bVar6 * '\x06') & 0xffff000f;
  uVar4 = (undefined1)uVar9;
  uVar9 = CONCAT22((short)(uVar9 >> 0x10),CONCAT11((char)((uint)puVar10 >> 8) + bVar5 + bVar6,uVar4)
                  );
  *(uint *)(iVar33 + 0x4f) = *(uint *)(iVar33 + 0x4f) ^ uVar9;
  uVar12 = CONCAT31((int3)(uVar9 >> 8),uVar4) ^ 0x46413874;
  bVar29 = *(byte *)(iVar26 + 0x39);
  bVar5 = (byte)((uint)iVar27 >> 8);
  *(byte *)(puVar67 + 4) = (byte)puVar67[4] ^ bVar5;
  uVar9 = *(uint *)(pbVar63 + 0x4c);
  puVar61 = (uint *)CONCAT22((short)((uint)iVar27 >> 0x10),
                             CONCAT11(bVar5 ^ DAT_45413945,(char)iVar27));
  *puVar61 = *puVar61 ^ (uint)(pbVar63 + 8);
  uVar9 = CONCAT31((int3)(uVar12 >> 8),(byte)uVar12 ^ bVar29) ^ uVar9 ^
          *(uint *)((int)puVar58 + 0x43);
  puVar10 = (uint *)((int)puVar61 + 1);
  bVar29 = (byte)uVar9 ^ *(byte *)((int)puVar67 + 0x43);
  *puVar10 = *puVar10 ^ (uint)(pbVar63 + 8);
  bVar6 = 9 < (bVar29 & 0xf) | bVar6;
  bVar5 = bVar29 + bVar6 * '\x06' & 0xf;
  bVar29 = 9 < bVar5 | bVar6;
  bVar30 = bVar5 + bVar29 * '\x06' & 0xf;
  bVar5 = 9 < bVar30 | bVar29;
  bVar31 = bVar30 + bVar5 * '\x06' & 0xf;
  bVar30 = 9 < bVar31 | bVar5;
  bVar23 = bVar31 + bVar30 * '\x06' & 0xf;
  *puVar20 = *puVar20 ^ (uint)puVar64;
  bVar31 = 9 < bVar23 | bVar30;
  uVar12 = CONCAT31((int3)(uVar9 >> 8),bVar23 + bVar31 * '\x06') & 0xffff000f;
  uVar9 = CONCAT22((short)(uVar12 >> 0x10),
                   CONCAT11((char)(uVar9 >> 8) + bVar6 + bVar29 + bVar5 + bVar30 + bVar31,
                            (char)uVar12));
  uVar12 = uVar9 ^ 0x35453745;
  *puVar20 = *puVar20 ^ (uint)puVar64;
  pcVar13 = (char *)(uVar9 ^ 0x35453706);
  bVar29 = (byte)pcVar13;
  *pcVar13 = *pcVar13 + bVar29;
  *pcVar13 = *pcVar13 + bVar29;
  bVar31 = 9 < bVar29 | bVar31;
  uVar9 = CONCAT31((int3)(uVar12 >> 8),bVar29 + bVar31 * '\x06') & 0xffffff0f;
  bVar29 = (byte)uVar9;
  pbVar11 = (byte *)CONCAT22((short)(uVar9 >> 0x10),CONCAT11((char)(uVar12 >> 8) + bVar31,bVar29));
  *pbVar11 = *pbVar11 ^ (byte)((uint)puVar10 >> 8);
  puVar58[3] = puVar58[3] ^ (uint)(pbVar63 + 9);
  *(byte *)(iVar33 + 0x4b) = *(byte *)(iVar33 + 0x4b) ^ bVar29;
  pbVar60 = (byte *)((uint)(pbVar63 + 9) ^ uRam36454545);
  uVar9 = CONCAT31((int3)((uint)pbVar11 >> 8),bVar29) ^ 0x31383008;
  puVar61 = (uint *)((int)puVar61 + 3);
  bVar5 = (byte)((uint)puVar61 >> 8);
  *pbVar60 = *pbVar60 ^ bVar5;
  bVar31 = 9 < (byte)uVar9 | bVar31;
  *puVar61 = *puVar61 ^ (uint)(pbVar60 + 1);
  bVar29 = (byte)uVar9 + bVar31 * '\x06' & 0xf ^ 0x42;
  iVar26 = CONCAT22((short)((uint)puVar61 >> 0x10),CONCAT11(bVar5 ^ pbVar60[3],(char)puVar61));
  bVar5 = 9 < (bVar29 & 0xf) | bVar31;
  uVar12 = CONCAT31((int3)(uVar9 >> 8),bVar29 + bVar5 * '\x06') & 0xffff000f;
  bVar6 = (byte)uVar12;
  *(uint *)((int)puVar58 + 0xd) = *(uint *)((int)puVar58 + 0xd) ^ (uint)(pbVar60 + 3);
  puVar20 = (uint *)((int)puVar58 + 0xe);
  pbVar60[0x3b] = pbVar60[0x3b] ^ bVar6;
  puVar67 = puVar67 + 6;
  bVar29 = *(byte *)puVar20;
  uVar17 = (undefined3)
           (CONCAT22((short)(uVar12 >> 0x10),CONCAT11((char)(uVar9 >> 8) + bVar31 + bVar5,bVar6)) >>
           8);
  puVar10 = (uint *)(CONCAT31(uVar17,bVar6) ^ 0x37);
  *puVar10 = *puVar10 ^ (uint)(pbVar60 + 4);
  uVar9 = CONCAT31(uVar17,(char)puVar10);
  pbVar11 = (byte *)(uVar9 ^ 0x45);
  *(uint *)(pbVar60 + 0x3b) = *(uint *)(pbVar60 + 0x3b) ^ (uint)pbVar11;
  bVar6 = (byte)((uint)(iVar26 + 2) >> 8);
  *pbVar11 = *pbVar11 ^ bVar6;
  *pbVar11 = *pbVar11 ^ (byte)pbVar11;
  *pbVar11 = *pbVar11 + (byte)pbVar11;
  *(byte *)puVar64 = (char)*puVar64 + bVar6;
  *pbVar11 = *pbVar11 ^ bVar6;
  *(uint *)(pbVar60 + 0x48) = *(uint *)(pbVar60 + 0x48) ^ (uint)pbVar11;
  uVar9 = uVar9 ^ 0x7700077c;
  uVar57 = (uint)(pbVar60 + 4) ^ *puVar20;
  bVar5 = 9 < ((byte)uVar9 & 0xf) | bVar5;
  uVar12 = CONCAT31((int3)(uVar9 >> 8),(byte)uVar9 + bVar5 * '\x06') & 0xffffff0f;
  bVar6 = (byte)uVar12;
  cVar15 = (char)(uVar9 >> 8) + bVar5;
  pbVar11 = (byte *)CONCAT22((short)(uVar12 >> 0x10),CONCAT11(cVar15,bVar6));
  iVar27 = CONCAT22((short)((uint)puVar67 >> 0x10),
                    CONCAT11((byte)((uint)puVar67 >> 8) ^ bVar29 ^ *(byte *)puVar20,(char)puVar67))
           + 1;
  bVar29 = *pbVar11;
  iVar26 = iVar26 + 7;
  bVar5 = 9 < bVar6 | bVar5;
  uVar9 = CONCAT31((int3)((uint)pbVar11 >> 8),bVar6 + bVar5 * '\x06') & 0xffffff0f;
  uVar9 = CONCAT22((short)(uVar9 >> 0x10),CONCAT11(cVar15 + bVar5,(char)uVar9));
  bVar6 = (byte)((uint)iVar26 >> 8) ^ (byte)puVar58[4];
  iVar26 = CONCAT22((short)((uint)iVar26 >> 0x10),CONCAT11(bVar6,(char)iVar26));
  uVar12 = uVar9 ^ 0x203767f;
  pbVar11 = (byte *)(iVar26 + uVar12 * 2);
  *pbVar11 = *pbVar11 ^ bVar6;
  pcVar13 = (char *)(uVar9 ^ 0x203764f);
  bVar6 = (byte)pcVar13;
  *(byte *)(iVar33 + 0x42) = *(byte *)(iVar33 + 0x42) ^ bVar6;
  iVar27 = CONCAT22((short)((uint)iVar27 >> 0x10),
                    CONCAT11((byte)((uint)iVar27 >> 8) ^ bVar29,(char)iVar27)) + 4;
  *pcVar13 = *pcVar13 + bVar6;
  *pcVar13 = *pcVar13 + bVar6;
  bVar5 = 9 < (bVar6 & 0xf) | bVar5;
  uVar9 = CONCAT31((int3)(uVar12 >> 8),bVar6 + bVar5 * '\x06') & 0xffffff0f;
  pbVar11 = (byte *)CONCAT22((short)(uVar9 >> 0x10),
                             CONCAT11((char)(uVar12 >> 8) + bVar5,(char)uVar9));
  *pbVar11 = *pbVar11 ^ (byte)((uint)(iVar26 + 3) >> 8);
  puVar10 = (uint *)(uVar57 + 0x47);
  *puVar10 = *puVar10 ^ (uint)pbVar11;
  uVar9 = (uint)pbVar11 ^ 0x77000739;
  uVar57 = uVar57 + 3 ^ *(uint *)((int)puVar58 + 0x11);
  bVar5 = 9 < ((byte)uVar9 & 0xf) | bVar5;
  uVar12 = CONCAT31((int3)(uVar9 >> 8),(byte)uVar9 + bVar5 * '\x06') & 0xffffff0f;
  bVar29 = (byte)uVar12;
  cVar15 = (char)(uVar9 >> 8) + bVar5;
  pbVar11 = (byte *)CONCAT22((short)(uVar12 >> 0x10),CONCAT11(cVar15,bVar29));
  iVar27 = CONCAT22((short)((uint)iVar27 >> 0x10),
                    CONCAT11((byte)((uint)iVar27 >> 8) ^ *(byte *)((int)puVar58 + 0x11),(char)iVar27
                            )) + 1;
  iVar34 = CONCAT22((short)((uint)iVar27 >> 0x10),
                    CONCAT11((byte)((uint)iVar27 >> 8) ^ *pbVar11,(char)iVar27));
  iVar26 = iVar26 + 8;
  bVar5 = 9 < bVar29 | bVar5;
  uVar9 = CONCAT31((int3)((uint)pbVar11 >> 8),bVar29 + bVar5 * '\x06') & 0xffffff0f;
  uVar9 = CONCAT22((short)(uVar9 >> 0x10),CONCAT11(cVar15 + bVar5,(char)uVar9));
  iVar26 = CONCAT22((short)((uint)iVar26 >> 0x10),
                    CONCAT11((byte)((uint)iVar26 >> 8) ^ *(byte *)((int)puVar58 + 0x13),(char)iVar26
                            ));
  puVar10 = (uint *)(uVar57 * 2 + 0x3d);
  *puVar10 = *puVar10 ^ uVar9 ^ 0x7603767f;
  uVar9 = uVar9 ^ 0x4436474d;
  uVar9 = uVar9 ^ *(uint *)(iVar26 + 0x37 + uVar9 * 2);
  iVar27 = iVar26 + 1;
  uVar16 = (uint3)((uVar9 ^ 0xd060000) >> 8);
  uVar12 = CONCAT31(uVar16,(byte)uVar9 ^ *(byte *)(iVar26 + 0x43 + (uVar9 ^ 0xd060000) * 2)) ^ 0x41;
  bVar30 = (byte)((uint)iVar27 >> 8) ^ *(byte *)(iVar34 + 2);
  *(uint *)((int)puVar58 + 0x55) = *(uint *)((int)puVar58 + 0x55) ^ uVar12;
  bVar29 = (byte)uVar12 ^ *(byte *)(iVar34 + 0x49 + uVar12 * 2);
  bVar5 = 9 < (bVar29 & 0xf) | bVar5;
  bVar6 = bVar29 + bVar5 * '\x06' & 0xf;
  bVar29 = 9 < bVar6 | bVar5;
  uVar12 = CONCAT31((int3)(((uint)(uVar16 >> 8) << 0x10) >> 8),bVar6 + bVar29 * '\x06') & 0xffffff0f
  ;
  bVar6 = (byte)uVar12;
  cVar15 = (char)(uVar9 >> 8) + bVar5 + bVar29;
  pcVar13 = (char *)CONCAT22((short)(uVar12 >> 0x10),CONCAT11(cVar15,bVar6));
  uVar59 = (uVar57 + 3 ^ *(uint *)(iVar34 + 3)) + 1;
  *pcVar13 = *pcVar13 + bVar6;
  *pcVar13 = *pcVar13 + bVar6;
  bVar29 = 9 < bVar6 | bVar29;
  uVar9 = CONCAT31((int3)((uint)pcVar13 >> 8),bVar6 + bVar29 * '\x06') & 0xffffff0f;
  bVar5 = (byte)uVar9;
  pbVar11 = (byte *)CONCAT22((short)(uVar9 >> 0x10),CONCAT11(cVar15 + bVar29,bVar5));
  *pbVar11 = *pbVar11 ^ bVar30;
  *(uint *)((int)puVar58 + 0x16) = *(uint *)((int)puVar58 + 0x16) ^ uVar59;
  *(byte *)(iVar33 + 0x59) = *(byte *)(iVar33 + 0x59) ^ bVar5;
  uVar59 = uVar59 ^ uRam36454545;
  iVar26 = CONCAT22((short)((uint)iVar27 >> 0x10),CONCAT11(bVar30,(char)iVar27)) + 1;
  *(byte *)((int)puVar58 + 0x17) = *(byte *)((int)puVar58 + 0x17) ^ (byte)((uint)(iVar34 + 4) >> 8);
  *(byte *)(iVar33 + 0x5e) = *(byte *)(iVar33 + 0x5e) ^ bVar5;
  uVar9 = *puVar64;
  uVar12 = *(uint *)((uint)pbVar11 ^ 0x44303946);
  uVar57 = (uint)pbVar11 ^ 0x44303946 ^ puVar58[0x17];
  bVar5 = (byte)uVar57;
  *(byte *)(iVar33 + 0x5a) = *(byte *)(iVar33 + 0x5a) ^ bVar5;
  uVar77 = (undefined2)((uint)iVar26 >> 0x10);
  bVar6 = (byte)iVar26;
  bVar30 = (byte)((uint)iVar26 >> 8) ^ *(byte *)(iVar34 + 6);
  pbVar60 = (byte *)CONCAT22(uVar77,CONCAT11(bVar30,bVar6));
  uVar12 = (uVar59 + 2 ^ uVar9) + 1 ^ uVar12 ^ _DAT_46314430;
  bVar5 = bVar5 ^ 0x31 ^ *(byte *)(uVar12 + 0x32);
  puVar20 = puVar58 + 6;
  *(byte *)((int)puVar58 + 0x59) = *(byte *)((int)puVar58 + 0x59) ^ bVar5;
  pcVar13 = (char *)(CONCAT31((int3)(uVar57 >> 8),bVar5) ^ 0x45313406);
  pbVar11 = pbVar60 + 0x44;
  bVar5 = (byte)pcVar13;
  *pbVar11 = *pbVar11 ^ bVar5;
  bVar30 = bVar30 ^ *pbVar60;
  uVar75 = CONCAT11(bVar30,bVar6);
  puVar61 = (uint *)CONCAT22(uVar77,uVar75);
  iVar27 = iVar34 + 7;
  uVar57 = (uint)puVar64 ^ *puVar20;
  uVar9 = *puVar61;
  *pcVar13 = *pcVar13 + bVar5;
  *(char *)(iVar34 + 0x4d) = *(char *)(iVar34 + 0x4d) + bVar5;
  puVar10 = (uint *)(uVar57 + 2);
  uStack00000084 = SUB43(puVar61,0);
  uStack00000087 = (undefined1)((uint)iVar26 >> 0x18);
  uVar9 = uVar12 + 1 ^ uVar9 ^ *puVar61;
  *pcVar13 = *pcVar13 + bVar5;
  *pcVar13 = *pcVar13 + bVar5;
  *stack0x00000083 = *stack0x00000083 + in_stack_00000080._3_1_;
  *stack0x00000083 = *stack0x00000083 + in_stack_00000080._3_1_;
  if (-1 < (char)*stack0x00000083) {
    *stack0x00000083 = *stack0x00000083 + in_stack_00000080._3_1_;
    *stack0x00000083 = *stack0x00000083 + in_stack_00000080._3_1_;
    uVar4 = in(uVar75);
    *(undefined1 *)puVar10 = uVar4;
    uVar12 = *puVar61;
    uVar4 = in(uVar75);
    *(undefined1 *)(uVar57 + 3) = uVar4;
    puVar10 = (uint *)(uVar57 + 5);
    uVar4 = in(uVar75);
    *(undefined1 *)(uVar57 + 4) = uVar4;
    *stack0x00000083 = *stack0x00000083 + in_stack_00000080._3_1_;
    bVar5 = *stack0x00000083;
    *stack0x00000083 = *stack0x00000083 + in_stack_00000080._3_1_;
    *stack0x00000083 =
         *stack0x00000083 + in_stack_00000080._3_1_ + CARRY1(bVar5,in_stack_00000080._3_1_);
    *stack0x00000083 = *stack0x00000083 + in_stack_00000080._3_1_;
    uVar59 = CONCAT31((int3)((uint)puVar61 >> 8),bVar6 & (byte)*puVar20);
    *puVar20 = *puVar20 + (int)puVar20;
    bVar29 = 9 < (in_stack_00000080._3_1_ & 0xf) | bVar29;
    uVar57 = CONCAT31(uStack00000084,in_stack_00000080._3_1_ + bVar29 * '\x06') & 0xffffff0f;
    bVar5 = (byte)uVar57;
    bVar6 = bVar6 + bVar29;
    pcVar13 = (char *)CONCAT22((short)(uVar57 >> 0x10),CONCAT11(bVar6,bVar5));
    uRam0c2f261c = uRam0c2f261c ^ uVar59;
    pbVar11 = (byte *)((int)puVar20 + (int)pcVar13 * 2);
    *pbVar11 = *pbVar11 | bVar6;
    *pcVar13 = *pcVar13 + bVar5;
    *pcVar13 = *pcVar13 + bVar5;
    bVar29 = 9 < bVar5 | bVar29;
    uVar57 = CONCAT31((int3)((uint)pcVar13 >> 8),bVar5 + bVar29 * '\x06') & 0xffffff0f;
    pbVar11 = (byte *)CONCAT22((short)(uVar57 >> 0x10),CONCAT11(bVar6 + bVar29,(char)uVar57));
    *pbVar11 = *pbVar11 ^ bVar30;
    *(uint *)(uVar59 + 0x37) = *(uint *)(uVar59 + 0x37) ^ (uint)pbVar11;
    iVar26 = uVar59 + 1;
    iVar26 = CONCAT22((short)((uint)iVar26 >> 0x10),
                      CONCAT11((byte)((uint)iVar26 >> 8) ^ bRam41353635,(char)iVar26));
    uVar57 = *puVar10;
    uVar59 = (uint)pbVar11 ^ 0x35393233;
    bVar5 = 9 < ((byte)uVar59 & 0xf) | bVar29;
    bVar6 = (byte)uVar59 + bVar5 * '\x06' & 0xf;
    *(byte *)(iVar33 + 0x50) = *(byte *)(iVar33 + 0x50) ^ bVar6;
    bVar29 = 9 < bVar6 | bVar5;
    uVar62 = CONCAT31((int3)(uVar59 >> 8),bVar6 + bVar29 * '\x06') & 0xffff000f;
    uVar4 = (undefined1)uVar62;
    uVar17 = (undefined3)
             (CONCAT22((short)(uVar62 >> 0x10),CONCAT11((char)(uVar59 >> 8) + bVar5 + bVar29,uVar4))
             >> 8);
    uVar59 = CONCAT31(uVar17,uVar4) ^ 3;
    iVar27 = iVar34 + 9;
    uVar9 = ((uVar9 ^ uVar12 ^ uVar57) + 2 ^ *puVar10) + 1;
    puVar20 = (uint *)(iVar26 + 0x38);
    *puVar20 = *puVar20 ^ uVar59;
    puVar61 = (uint *)(iVar26 + 2);
    register0x00000000 = (byte *)(CONCAT31(uVar17,(char)uVar59) ^ 0x31);
  }
  puVar20 = (uint *)((uint)register0x00000000 ^ 0x38);
  bVar5 = (byte)puVar20;
  *(byte *)(iVar27 + 0x38) = *(byte *)(iVar27 + 0x38) ^ bVar5;
  puVar10 = (uint *)((uint)puVar10 ^ *puVar20);
  *(byte *)(puVar61 + 0xf) = (byte)puVar61[0xf] ^ bVar5;
  *(uint *)(iVar33 + 0x57) = *(uint *)(iVar33 + 0x57) ^ (uint)puVar20;
  iVar34 = CONCAT22((short)((uint)iVar27 >> 0x10),
                    CONCAT11((byte)((uint)iVar27 >> 8) ^ *(byte *)(iVar27 + 0x25),(char)iVar27));
  *puVar20 = *puVar20 ^ uVar9 + 1;
  *(byte *)(iVar34 + 0x38) = *(byte *)(iVar34 + 0x38) ^ bVar5;
  iVar27 = (int)puVar61 + 5;
  *(uint *)((int)puVar58 + 0x1d) = *(uint *)((int)puVar58 + 0x1d) ^ uVar9 + 2;
  puVar20 = (uint *)((uint)register0x00000000 ^ 0x79);
  pbVar11 = (byte *)((int)puVar58 + 0x1e);
  *puVar20 = *puVar20 ^ uVar9 + 3;
  uVar57 = uVar9 + 5;
  *puVar10 = *puVar10 ^ uVar57;
  bVar29 = 9 < ((byte)puVar20 & 0xf) | bVar29;
  uVar12 = CONCAT31((int3)((uint)register0x00000000 >> 8),(byte)puVar20 + bVar29 * '\x06') &
           0xffffff0f;
  uVar12 = CONCAT22((short)(uVar12 >> 0x10),
                    CONCAT11((char)((uint)register0x00000000 >> 8) + bVar29,(char)uVar12));
  *(uint *)(&stack0x000000c5 + uVar9) = *(uint *)(&stack0x000000c5 + uVar9) ^ uVar12;
  iVar53 = iVar33 + 0x23;
  puVar20 = (uint *)(uVar12 ^ 0x36434143);
  iVar26 = iVar34 + 1;
  if ((POPCOUNT(*puVar10 - uVar57 & 0xff) & 1U) == 0) {
    iVar35 = iVar26;
    iVar54 = iVar53;
    if (uVar57 <= *puVar10) goto code_r0x00c602e5;
    bVar29 = 9 < ((byte)puVar20 & 0xf) | bVar29;
    uVar9 = CONCAT31((int3)((uint)puVar20 >> 8),(byte)puVar20 + bVar29 * '\x06') & 0xffffff0f;
    uVar4 = (undefined1)uVar9;
    uVar9 = CONCAT31((int3)(CONCAT22((short)(uVar9 >> 0x10),
                                     CONCAT11((char)((uint)puVar20 >> 8) + bVar29,uVar4)) >> 8),
                     uVar4) ^ 0x45453775 ^ *(uint *)((int)puVar61 + 0x36);
    iVar54 = iVar33 + 0x24;
    if (*(uint **)(iVar34 + 0x26) < puVar10) {
      pbVar11 = (byte *)((int)puVar58 + 0x1f);
      puVar20 = (uint *)(uVar9 ^ 0x33);
      iVar53 = iVar33 + 0x25;
      iVar26 = iVar34 + 2;
      uVar57 = uVar57 ^ *puVar10;
      goto code_r0x00c6028b;
    }
    puVar20 = (uint *)(uVar9 ^ 0x36 ^ *(uint *)((int)puVar61 + 0x49));
  }
  else {
code_r0x00c6028b:
    *puVar20 = *puVar20 ^ (uint)puVar10;
    pcVar13 = (char *)((uint)puVar20 ^ 0x35333036);
    if ((POPCOUNT((uint)pcVar13 & 0xff) & 1U) == 0) {
      if (-1 < (int)pcVar13) {
        iVar53 = iVar53 + 1;
        pcVar13 = (char *)((uint)puVar20 ^ 0x4770601);
        iVar26 = iVar26 + 2;
      }
    }
    else {
      pcVar13 = (char *)((uint)puVar20 ^ 0x74060603);
    }
    iVar54 = iVar53 + 3;
    bVar5 = (byte)pcVar13;
    *pcVar13 = *pcVar13 + bVar5;
    *pcVar13 = *pcVar13 + bVar5;
    *pcVar13 = *pcVar13 + bVar5;
    *pcVar13 = *pcVar13 + bVar5;
    bVar29 = 9 < (bVar5 & 0xf) | bVar29;
    uVar9 = CONCAT31((int3)((uint)pcVar13 >> 8),bVar5 + bVar29 * '\x06') & 0xffffff0f;
    pbVar60 = (byte *)CONCAT22((short)(uVar9 >> 0x10),
                               CONCAT11((char)((uint)pcVar13 >> 8) + bVar29,(char)uVar9));
    *pbVar60 = *pbVar60 ^ (byte)((uint)iVar27 >> 8);
    puVar61[0xf] = puVar61[0xf] ^ (uint)pbVar60;
    iVar33 = (int)puVar61 + 6;
    iVar27 = CONCAT22((short)((uint)iVar33 >> 0x10),
                      CONCAT11((byte)((uint)iVar33 >> 8) ^ bRam41353635,(char)iVar33));
    iVar35 = iVar26 + 1;
    uVar9 = (uint)pbVar60 ^ 0x35393233;
    bVar5 = 9 < ((byte)uVar9 & 0xf) | bVar29;
    bVar6 = (byte)uVar9 + bVar5 * '\x06' & 0xf;
    uVar57 = (uVar57 + 1 ^ *puVar10) + 2;
    *(byte *)(iVar53 + 0x38) = *(byte *)(iVar53 + 0x38) ^ bVar6;
    bVar29 = 9 < bVar6 | bVar5;
    uVar12 = CONCAT31((int3)(uVar9 >> 8),bVar6 + bVar29 * '\x06') & 0xffff000f;
    uVar4 = (undefined1)uVar12;
    uVar9 = CONCAT22((short)(uVar12 >> 0x10),CONCAT11((char)(uVar9 >> 8) + bVar5 + bVar29,uVar4));
    *(uint *)(iVar26 + 0x44) = *(uint *)(iVar26 + 0x44) ^ uVar9;
    puVar20 = (uint *)(CONCAT31((int3)(uVar9 >> 8),uVar4) ^ 0x37);
    pbVar11 = pbVar11 + 3;
code_r0x00c602e5:
    *puVar20 = *puVar20 ^ uVar57;
    pbVar11 = pbVar11 + 2;
    *(byte *)(iVar35 + 0x38) = *(byte *)(iVar35 + 0x38) ^ (byte)puVar20;
    iVar54 = iVar54 + 2;
    uVar57 = uVar57 + 1;
    iVar27 = iVar27 + 3;
    iVar26 = iVar35;
  }
  puVar69 = (undefined4 *)((uint)puVar10 ^ *puVar20);
  *(byte *)(iVar27 + 0x39) = *(byte *)(iVar27 + 0x39) ^ (byte)puVar20;
  *(uint *)(iVar54 + 0x39) = *(uint *)(iVar54 + 0x39) ^ (uint)puVar20;
  iVar26 = CONCAT22((short)((uint)iVar26 >> 0x10),
                    CONCAT11((byte)((uint)iVar26 >> 8) ^ *(byte *)(iVar26 + 0x25),(char)iVar26)) + 1
  ;
  uVar17 = (undefined3)((uint)puVar20 >> 8);
  bVar5 = (byte)puVar20 ^ 0x74 ^ *(byte *)(iVar54 + 0x33);
  pbVar60 = (byte *)CONCAT31(uVar17,bVar5);
  bVar6 = (byte)((uint)iVar27 >> 8) ^ *pbVar60;
  uVar57 = uVar57 ^ *(uint *)(pbVar60 + uVar57);
  (&stack0x00000092)[uVar57] = (&stack0x00000092)[uVar57] ^ bVar6;
  iVar26 = CONCAT22((short)((uint)iVar26 >> 0x10),
                    CONCAT11((byte)((uint)iVar26 >> 8) ^ *pbVar11,(char)iVar26));
  bVar5 = bVar5 ^ 0x41;
  uVar57 = uVar57 ^ *(uint *)(iVar26 + 1);
  bVar29 = 9 < (bVar5 & 0xf) | bVar29;
  uVar9 = CONCAT31(uVar17,bVar5 + bVar29 * '\x06') & 0xffffff0f;
  bVar5 = (byte)uVar9;
  uVar9 = CONCAT22((short)(uVar9 >> 0x10),CONCAT11((char)((uint)puVar20 >> 8) + bVar29,bVar5));
  puVar10 = (uint *)((int)puVar69 + uVar57 + 0x31);
  *puVar10 = *puVar10 ^ uVar9;
  pbVar11 = pbVar11 + 5;
  *(byte *)(uVar57 + 0x38) = *(byte *)(uVar57 + 0x38) ^ bVar5;
  iVar26 = iVar26 + 2;
  iVar33 = CONCAT22((short)((uint)iVar26 >> 0x10),
                    CONCAT11((byte)((uint)iVar26 >> 8) ^ *pbVar11,(char)iVar26));
  uVar17 = (undefined3)(uVar9 >> 8);
  puVar10 = (uint *)(CONCAT31(uVar17,bVar5) ^ 0x37);
  *puVar10 = *puVar10 ^ uVar57 + 1;
  pcVar14 = (char *)(CONCAT22((short)((uint)iVar27 >> 0x10),CONCAT11(bVar6,(char)iVar27)) + 3);
  pbVar60 = (byte *)(CONCAT31(uVar17,(char)puVar10) ^ 0x45);
  *(uint *)(uVar57 + 0x38) = *(uint *)(uVar57 + 0x38) ^ (uint)pbVar60;
  bVar6 = (byte)((uint)pcVar14 >> 8);
  *pbVar60 = *pbVar60 ^ bVar6;
  bVar5 = (byte)pbVar60;
  *pbVar60 = *pbVar60 ^ bVar5;
  *pbVar60 = *pbVar60 + bVar5;
  cVar15 = (char)((uint)pbVar11 >> 8);
  *(char *)(iVar54 + 0x6e) = *(char *)(iVar54 + 0x6e) + cVar15;
  iVar26 = *(int *)((int)puVar69 + 0x52);
  *pbVar60 = *pbVar60 + bVar5;
  pcVar13 = (char *)(iVar26 * 0x646165 + 0x6d);
  *pcVar13 = *pcVar13 + cVar15;
  iVar26 = *(int *)((int)puVar69 + 0x53);
  *pbVar60 = *pbVar60 + bVar5;
  pcVar13 = (char *)(iVar26 * 0x6b6565 + 0x6d);
  *pcVar13 = *pcVar13 + cVar15;
  iVar26 = *(int *)((int)puVar69 + 0x43);
  *pbVar60 = *pbVar60 + bVar5;
  *(char *)((int)puVar69 + 0x69) = *(char *)((int)puVar69 + 0x69) + bVar6;
  uVar75 = SUB42(pcVar14,0);
  out(*(undefined1 *)(uVar57 + 1),uVar75);
  uVar2 = in(uVar75);
  *puVar69 = uVar2;
  uVar2 = in(uVar75);
  puVar69[1] = uVar2;
  uVar4 = in(uVar75);
  *(undefined1 *)(puVar69 + 2) = uVar4;
  uVar4 = in(uVar75);
  *(undefined1 *)((int)puVar69 + 9) = uVar4;
  *pbVar60 = *pbVar60 + bVar5;
  pcVar13 = (char *)(iVar26 * 0x65736f6c + 0x6d);
  *pcVar13 = *pcVar13 + cVar15;
  iVar26 = *(int *)((int)puVar69 + 0x59);
  *pbVar60 = *pbVar60 + bVar5;
  pcVar13 = (char *)(iVar26 * 0x416e6570 + 0x70 + (int)(uVar57 + 2) * 2);
  *pcVar13 = *pcVar13 + bVar5;
  uVar4 = in(uVar75);
  *(undefined1 *)((int)puVar69 + 10) = uVar4;
  piVar37 = (int *)(*(int *)(iVar33 + 0x61) * 0x61486574);
  out(*(undefined1 *)(uVar57 + 2),uVar75);
  puVar70 = puVar69 + 3;
  uVar4 = in(uVar75);
  *(undefined1 *)((int)puVar69 + 0xb) = uVar4;
  pcVar13 = (char *)(in_GS_OFFSET + uVar57 + 0x6c);
  *pcVar13 = *pcVar13 + bVar5;
  out(*(undefined1 *)(uVar57 + 3),uVar75);
  bVar78 = uVar57 == 0xfffffffd;
  piVar22 = piVar37;
  if ((int)(uVar57 + 3) < 0) {
code_r0x00c604a8:
    uVar2 = in((short)pcVar14);
    *puVar70 = uVar2;
    pbVar68 = (byte *)*piVar22;
    puVar10 = (uint *)piVar22[1];
    uVar9 = piVar22[2];
    piVar36 = (int *)piVar22[4];
    pcVar14 = (char *)piVar22[5];
    pbVar11 = (byte *)piVar22[6];
    pbVar60 = (byte *)piVar22[7];
    piVar37 = piVar22 + 8;
    puVar70 = piVar22 + 8;
    if (bVar78) {
code_r0x00c6051d:
      pbVar63 = pbVar68 + 1;
      bVar5 = in((short)pcVar14);
      *pbVar68 = bVar5;
      pcVar13 = (char *)(in_GS_OFFSET + uVar9 + 0x61);
      cVar15 = *pcVar13;
      *pcVar13 = *pcVar13 + (char)pbVar11;
      if (!SCARRY1(cVar15,(char)pbVar11)) {
code_r0x00c60524:
        puVar70 = (undefined4 *)(*(int *)(uVar9 + 0x77) * 0x6946664f);
        bVar5 = in((short)pcVar14);
        *pbVar63 = bVar5;
        uVar9 = uVar9 + 1;
code_r0x00c6052e:
        bVar78 = SBORROW4(uVar9,1);
        pbVar72 = (byte *)*puVar70;
        pcVar13 = (char *)puVar70[1];
        uVar9 = puVar70[2];
        piVar36 = (int *)puVar70[4];
        pcVar14 = (char *)puVar70[5];
        pbVar11 = (byte *)puVar70[6];
        pbVar60 = (byte *)puVar70[7];
        piVar40 = puVar70 + 8;
        if (!bVar78) {
code_r0x00c60534:
          puVar70 = (undefined4 *)(*(int *)(uVar9 + 0x77) * 0x6946664f);
          pbVar68 = pbVar72 + 1;
          uVar75 = SUB42(pcVar14,0);
          bVar5 = in(uVar75);
          *pbVar72 = bVar5;
          pbVar60[in_GS_OFFSET] = pbVar60[in_GS_OFFSET] + (char)pbVar60;
          pbVar72[0x71] = pbVar72[0x71] + (char)pbVar11;
          out(*pcVar13,uVar75);
          uVar9 = *(int *)(uVar9 + 0x4d) * 0x69707061;
          puVar10 = (uint *)(pcVar13 + 3);
          out(pcVar13[2],uVar75);
          goto code_r0x00c6054e;
        }
code_r0x00c60591:
        iVar26 = piVar40[1];
        piVar36 = (int *)piVar40[4];
        pcVar14 = (char *)piVar40[5];
        pbVar11 = (byte *)piVar40[6];
        pbVar60 = (byte *)piVar40[7];
        puVar58 = (uint *)(piVar40 + 8);
        puVar70 = (undefined4 *)(iVar26 + 1);
        bVar78 = (longlong)(int)((longlong)*(int *)piVar40[2] * 0x43000000) !=
                 (longlong)*(int *)piVar40[2] * 0x43000000;
        pbVar63 = (undefined1 *)*piVar40 + 1;
        uVar4 = in((short)pcVar14);
        *(undefined1 *)*piVar40 = uVar4;
        puVar10 = (uint *)(iVar26 + 5);
        out(*puVar70,(short)pcVar14);
        if (!bVar78) {
          pbVar73 = pbVar63;
          if (puVar70 == (undefined4 *)0x0) goto code_r0x00c60657;
code_r0x00c60608:
          if (!bVar78) {
            *(undefined2 *)(pbVar11 + 100) = *(undefined2 *)(pbVar11 + 100);
            goto code_r0x00c60685;
          }
code_r0x00c60679:
          puVar58[-1] = (uint)pbVar63;
          pcVar13 = (char *)((int)piVar36 + 0x72);
          *pcVar13 = *pcVar13 + (char)pbVar60;
          bVar78 = *pcVar13 == '\0';
          pbVar63 = (byte *)puVar58[-1];
          puVar10 = (uint *)*puVar58;
          uVar9 = puVar58[1];
          piVar36 = (int *)puVar58[3];
          pcVar14 = (char *)puVar58[4];
          pbVar11 = (byte *)puVar58[5];
          pbVar60 = (byte *)puVar58[6];
          puVar58 = puVar58 + 7;
          goto code_r0x00c60680;
        }
        uVar9 = piVar40[10];
        piVar36 = (int *)piVar40[0xc];
        pcVar14 = (char *)piVar40[0xd];
        pbVar11 = (byte *)piVar40[0xe];
        pbVar60 = (byte *)piVar40[0xf];
        puVar58 = (uint *)(piVar40 + 0x10);
        puVar70 = piVar40 + 0x10;
        piVar37 = piVar40 + 0x10;
        puVar10 = (uint *)((undefined1 *)piVar40[9] + 1);
        uVar75 = SUB42(pcVar14,0);
        out(*(undefined1 *)piVar40[9],uVar75);
        pbVar63 = (undefined1 *)piVar40[8] + 1;
        uVar4 = in(uVar75);
        *(undefined1 *)piVar40[8] = uVar4;
        pbVar68 = (byte *)(in_GS_OFFSET + uVar9 + 0x73);
        bVar5 = (byte)((uint)pbVar11 >> 8);
        bVar79 = CARRY1(*pbVar68,bVar5);
        *pbVar68 = *pbVar68 + bVar5;
        bVar81 = (char)*pbVar68 < '\0';
        bVar80 = *pbVar68 == 0;
        if (!bVar79 && !bVar80) {
          bVar78 = true;
          if (bVar79) goto code_r0x00c605e5;
code_r0x00c605ae:
          *puVar10 = *puVar10 ^ uVar9;
          bVar5 = in((short)pcVar14);
          *pbVar63 = bVar5;
          pbVar73 = pbVar63 + 2;
          bVar5 = in((short)pcVar14);
          pbVar63[1] = bVar5;
          pbVar63 = pbVar63 + 0x67;
          *pbVar63 = *pbVar63 + (char)piVar36;
          if ((char)*pbVar63 < '\0') goto code_r0x00c60621;
          bVar78 = CARRY1(*pbVar60,(byte)pbVar60);
          *pbVar60 = *pbVar60 + (byte)pbVar60;
          puVar58 = puVar70;
          goto code_r0x00c605bc;
        }
        if (bVar79) {
          *pbVar60 = *pbVar60 + (char)pbVar60;
          out(*puVar10,uVar75);
          pbVar63 = *(byte **)((int)piVar40 + 0x3f);
          puVar10 = *(uint **)((int)piVar40 + 0x43);
          piVar36 = *(int **)((int)piVar40 + 0x4f);
          pcVar14 = *(char **)((int)piVar40 + 0x53);
          pbVar60 = *(byte **)((int)piVar40 + 0x5b);
          puVar58 = (uint *)(*(int *)(pcVar14 + 0x72) * 0x45797261);
          if (-1 < (int)((int)piVar40 + 0x5e)) goto code_r0x00c60622;
          goto code_r0x00c60679;
        }
code_r0x00c60685:
        pbVar11 = pbVar11 + 1;
        *(char *)((int)piVar36 + 0x7d) = *(char *)((int)piVar36 + 0x7d) + (char)((uint)piVar36 >> 8)
        ;
        bVar5 = (byte)pbVar60;
        *pbVar60 = *pbVar60 + bVar5;
        *pbVar60 = *pbVar60 | bVar5;
        *pbVar60 = *pbVar60 + bVar5;
        uVar9 = *puVar58;
        *(undefined2 *)puVar58 = in_stack_00000048._2_2_;
code_r0x00c60682:
        puVar10 = (uint *)((int)puVar10 + 1);
        iVar26 = *(int *)(uVar9 + 0x41);
        *pbVar60 = *pbVar60 + (char)pbVar11;
        *pbVar60 = *pbVar60 + (char)pbVar60;
        pbVar68 = (byte *)(iVar26 * 0x7d7b00 + 0x16);
        bVar5 = *pbVar68;
        bVar6 = (byte)piVar36;
        *pbVar68 = *pbVar68 + bVar6;
        *(undefined2 *)((int)puVar58 + -4) = in_stack_0000003c;
        *(undefined2 *)((int)puVar58 + -8) = in_stack_00000048._2_2_;
        pbVar60 = pbVar60 + (-0x6d02 - (uint)CARRY1(bVar5,bVar6));
        cVar15 = (char)pbVar60;
        *pbVar60 = *pbVar60 + cVar15;
        *pbVar60 = *pbVar60 + cVar15;
        uVar9 = *(uint *)((int)puVar58 + -4);
        in_stack_0000004c._2_2_ = *(undefined2 *)puVar58;
        *(char *)((int)pbVar60 * 2) = *(char *)((int)pbVar60 * 2) + (char)((uint)pbVar11 >> 8);
        *pbVar60 = *pbVar60 + cVar15;
        *(undefined2 *)puVar58 = in_CS;
        *pbVar60 = *pbVar60 + cVar15;
        *pcVar14 = *pcVar14 + (char)((uint)piVar36 >> 8);
        pbVar60 = (byte *)((uint)pbVar60 & 0xffffff38);
        pbVar11[2] = pbVar11[2] - (char)pbVar60;
        piVar36 = (int *)CONCAT31((int3)((uint)piVar36 >> 8),bVar6 & bRamfff5f60c);
        piVar37 = (int *)puVar58;
        pbVar73 = pbVar63;
        goto code_r0x00c606bb;
      }
code_r0x00c6057a:
      bVar78 = CARRY1(*pbVar60,(byte)pbVar60);
      *pbVar60 = *pbVar60 + (byte)pbVar60;
      piVar36 = (int *)((int)piVar36 + 1);
      bVar80 = piVar36 == (int *)0x0;
      if (bVar78) {
        uVar9 = uVar9 + 1;
        bVar81 = (int)uVar9 < 0;
        bVar80 = uVar9 == 0;
code_r0x00c605e5:
        puVar58 = (uint *)piVar37;
        if (!bVar81) goto code_r0x00c605e7;
        goto code_r0x00c60650;
      }
      pbVar63 = (byte *)*piVar37;
      puVar10 = (uint *)piVar37[1];
      uVar9 = piVar37[2];
      piVar36 = (int *)piVar37[4];
      pcVar14 = (char *)piVar37[5];
      pbVar11 = (byte *)piVar37[6];
      pbVar60 = (byte *)piVar37[7];
      puVar58 = (uint *)(piVar37 + 8);
      if (!bVar80) {
        out(*(char *)((int)puVar10 + 1),(short)pcVar14);
        *pbVar60 = *pbVar60 + (char)pbVar60;
        piVar40 = piVar37 + 7;
        piVar37[7] = (int)pcVar14;
        goto code_r0x00c60591;
      }
code_r0x00c605e7:
      if (bVar80) goto code_r0x00c60639;
      if (!bVar78) {
        *(undefined2 *)(uVar9 + 0x73) = *(undefined2 *)(uVar9 + 0x73);
        goto code_r0x00c605e1;
      }
    }
    else {
      out(*puVar10,(short)pcVar14);
      out((char)puVar10[1],(short)pcVar14);
      pcVar14 = pcVar14 + 1;
      if ((int)pcVar14 < 0) {
        piVar55 = (int *)piVar22[10];
        piVar36 = (int *)piVar22[0xc];
        pcVar14 = (char *)piVar22[0xd];
        pbVar11 = (byte *)piVar22[0xe];
        pbVar60 = (byte *)piVar22[0xf];
        puVar65 = (undefined1 *)piVar22[9] + 1;
        uVar75 = SUB42(pcVar14,0);
        out(*(undefined1 *)piVar22[9],uVar75);
        puVar71 = (undefined1 *)piVar22[8] + 1;
        uVar4 = in(uVar75);
        *(undefined1 *)piVar22[8] = uVar4;
        pbVar63 = pbVar60 + in_GS_OFFSET;
        *pbVar63 = *pbVar63 + (char)pbVar60;
        bVar78 = *pbVar63 == 0;
        puVar70 = piVar22 + 0xf;
        piVar22[0xf] = (int)piVar36;
        if (!bVar78) goto code_r0x00c604c4;
        uVar4 = in(uVar75);
        *puVar71 = uVar4;
        piVar38 = piVar22 + 0xe;
        piVar22[0xe] = (int)piVar36;
        bVar80 = (longlong)(int)((longlong)*(int *)(pcVar14 + 0x65) * 0x6d6e5500) !=
                 (longlong)*(int *)(pcVar14 + 0x65) * 0x6d6e5500;
code_r0x00c60513:
        pbVar68 = (byte *)*piVar38;
        puVar10 = (uint *)piVar38[1];
        uVar9 = piVar38[2];
        piVar36 = (int *)piVar38[4];
        pcVar14 = (char *)piVar38[5];
        pbVar11 = (byte *)piVar38[6];
        pbVar60 = (byte *)piVar38[7];
        puVar58 = (uint *)(piVar38 + 8);
        if (!bVar80) {
          piVar37 = (int *)(*(int *)(uVar9 + 0x77) * 0x6946664f);
          goto code_r0x00c6051d;
        }
        goto code_r0x00c6056c;
      }
      *pbVar60 = *pbVar60 + (char)pbVar60;
      pbVar63 = pbVar68 + 0x65;
      *pbVar63 = *pbVar63 + (char)pbVar60;
      bVar78 = *pbVar63 == 0;
      puVar10 = (uint *)((int)puVar10 + 5);
joined_r0x00c60506:
      if (!bVar78) {
        lVar3 = (longlong)*(int *)(uVar9 + 0x53) * 0x657a69;
        iVar26 = (int)lVar3;
        bVar80 = iVar26 != lVar3;
        piVar38 = (int *)((int)puVar70 + -4);
        *(int *)((int)puVar70 + -4) = iVar26;
        out((char)*puVar10,(short)pcVar14);
        uVar2 = in((short)pcVar14);
        *(undefined4 *)pbVar68 = uVar2;
        goto code_r0x00c60513;
      }
code_r0x00c6054e:
      piVar39 = (int *)CONCAT22((short)((uint)puVar70 >> 0x10),(short)puVar70 + -4);
      puVar70 = (undefined4 *)segment(in_stack_00000048._2_2_,(short)puVar70 + -4);
      *puVar70 = pbVar68;
      bVar5 = (byte)pbVar60;
      *pbVar60 = *pbVar60 + bVar5;
      bVar78 = CARRY1(*pbVar60,bVar5);
      *pbVar60 = *pbVar60 + bVar5;
      pbVar73 = pbVar68 + -1;
      puVar58 = (uint *)piVar39;
      if (!SBORROW4((int)pbVar68,1)) {
        out((char)*puVar10,(short)pcVar14);
        goto code_r0x00c60558;
      }
code_r0x00c605bc:
      uVar75 = SUB42(pcVar14,0);
      uVar2 = in(uVar75);
      *(undefined4 *)pbVar73 = uVar2;
      if (bVar78) {
        puVar1 = (ushort *)(pcVar14 + 0x74);
        *puVar1 = *puVar1 + (((ushort)puVar10 & 3) - (*puVar1 & 3));
        bVar5 = in(uVar75);
        pbVar73[4] = bVar5;
        pbVar68 = pbVar73 + 6;
        bVar5 = in(uVar75);
        pbVar73[5] = bVar5;
        *pbVar60 = *pbVar60 + (char)pbVar60;
        if (-1 < (char)*pbVar60) {
          *pbVar60 = *pbVar60 + (char)pbVar60;
          *(char *)(uVar9 + 0x72) = *(char *)(uVar9 + 0x72) + (char)pcVar14;
          goto code_r0x00c605d3;
        }
        goto code_r0x00c60634;
      }
code_r0x00c60635:
      out(*puVar10,(short)pcVar14);
      puVar10 = *(uint **)((int)puVar58 + 4);
      pcVar14 = *(char **)((int)puVar58 + 0x14);
      pbVar60 = *(byte **)((int)puVar58 + 0x1c);
code_r0x00c60639:
      iVar42 = *(int *)(pcVar14 + 0x72) * 0x57797261;
      *pbVar60 = *pbVar60 + (char)pbVar60;
      *pbVar60 = *pbVar60 + (char)pbVar60;
      out(*puVar10,(short)pcVar14);
      puVar10 = *(uint **)(iVar42 + 3);
      uVar9 = *(uint *)(iVar42 + 7);
      piVar36 = *(int **)(iVar42 + 0xf);
      pcVar14 = *(char **)(iVar42 + 0x13);
      pbVar11 = *(byte **)(iVar42 + 0x17);
      pbVar60 = *(byte **)(iVar42 + 0x1b);
      pbVar63 = *(byte **)(iVar42 + -1);
code_r0x00c60647:
      piVar37 = (int *)(*(int *)(pcVar14 + 0x72) * 0x41797261);
code_r0x00c60650:
      bVar6 = (byte)pbVar60;
      *pbVar60 = *pbVar60 + bVar6;
      bVar5 = *pbVar60;
      *pbVar60 = *pbVar60 + bVar6;
      puVar10 = (uint *)((int)puVar10 + 1);
      pbVar73 = pbVar63;
      if (!CARRY1(bVar5,bVar6)) {
code_r0x00c60657:
        piVar43 = (int *)(*(int *)(pcVar14 + 0x72) * 0x797261);
        uVar9 = *(int *)((int)puVar10 + 0x65) * 0x73726946;
        bVar78 = false;
        if (puVar10 == (uint *)0xffffffff) {
          pbVar11 = pbVar11 + 1;
          pbVar60 = (byte *)(CONCAT31((int3)(CONCAT22((short)((uint)pbVar60 >> 0x10),
                                                      CONCAT11((char)((uint)pbVar60 >> 8) +
                                                               pcVar14[0x1d],(char)pbVar60)) >> 8),
                                      (char)pbVar60) | 6);
          puVar58 = (uint *)((int)piVar43 + -4);
          *(undefined2 *)((int)piVar43 + -4) = in_stack_00000048._2_2_;
          puVar10 = (uint *)0x0;
          goto code_r0x00c606b8;
        }
        goto code_r0x00c6066a;
      }
code_r0x00c606bb:
      *(char *)((int)pbVar60 * 2) = *(char *)((int)pbVar60 * 2) + (char)pbVar11;
      bVar5 = *pbVar60;
      bVar6 = (byte)pbVar60;
      *pbVar60 = *pbVar60 + bVar6;
      *(undefined2 *)((int)piVar37 + -4) = in_CS;
      *(uint *)(pbVar73 + 1) = *(uint *)(pbVar73 + 1) | (uint)piVar36;
      bVar6 = (bVar6 - CARRY1(bVar5,bVar6)) + 0xab;
      pbVar60 = (byte *)CONCAT31((int3)((uint)pbVar60 >> 8),bVar6);
      *pbVar60 = *pbVar60 | bVar6;
      pbVar63 = pbVar73 + 1;
      bVar5 = in((short)pcVar14);
      *pbVar73 = bVar5;
      *pbVar60 = *pbVar60 + bVar6;
      *pbVar60 = *pbVar60 + bVar6;
      puVar58 = (uint *)((int)piVar37 + -4);
      *(undefined2 *)((int)piVar37 + -4) = in_CS;
      *pbVar60 = *pbVar60 + bVar6;
      bVar5 = *pbVar11;
      *pbVar11 = *pbVar11 + bVar6;
      pcVar13 = (char *)((int)puVar10 + *(uint *)(pbVar73 + 9));
      bVar78 = CARRY4((uint)puVar10,*(uint *)(pbVar73 + 9)) ||
               CARRY4((uint)pcVar13,(uint)CARRY1(bVar5,bVar6));
      puVar10 = (uint *)(pcVar13 + CARRY1(bVar5,bVar6));
    }
    pcVar14 = pcVar14 + -1;
    puVar58 = (uint *)((int)puVar58 + 4);
    bVar5 = ((char)pbVar60 + -5) - bVar78;
    pbVar60 = (byte *)CONCAT31((int3)((uint)pbVar60 >> 8),bVar5);
    pbVar60[uVar9 + 0x41] = pbVar60[uVar9 + 0x41] | bVar5;
  }
  else {
    if ((undefined1 *)(uVar57 + 5) == (undefined1 *)0x0) {
      *piVar37 = 0x64616572;
      *pbVar60 = *pbVar60 + bVar5;
code_r0x00c604a0:
      iVar26 = *piVar37;
      puVar65 = (undefined1 *)piVar37[1];
      uVar9 = piVar37[2];
      piVar36 = (int *)piVar37[4];
      pcVar14 = (char *)piVar37[5];
      pbVar11 = (byte *)piVar37[6];
      pbVar60 = (byte *)piVar37[7];
      piVar22 = piVar37 + 8;
      piVar39 = piVar37 + 8;
      pbVar60[-0x201000] = pbVar60[-0x201000] + (char)pbVar60;
      puVar70 = (undefined4 *)(iVar26 + 1);
      bVar78 = puVar70 == (undefined4 *)0x0;
      if (!bVar78) goto code_r0x00c604a8;
      puVar10 = (uint *)(puVar65 + 1);
      out(*puVar65,(short)pcVar14);
      out((char)*puVar10,(short)pcVar14);
      pbVar73 = (byte *)0x0;
code_r0x00c60558:
      pcVar13 = (char *)((int)puVar10 + 2);
      uVar9 = *(int *)(uVar9 + 0x4d) * 0x69707061;
      puVar10 = (uint *)((int)puVar10 + 3);
      out(*pcVar13,(short)pcVar14);
      pbVar11 = pbVar11 + 1;
      bVar6 = (byte)pbVar60;
      *pbVar60 = *pbVar60 + bVar6;
      bVar5 = *pbVar60;
      *pbVar60 = *pbVar60 + bVar6;
      piVar36 = (int *)((int)piVar36 + 1);
      bVar78 = piVar36 == (int *)0x0;
      if (CARRY1(bVar5,bVar6)) {
        piVar39[-1] = (int)piVar39;
        *pbVar60 = *pbVar60 + bVar6;
code_r0x00c60643:
        pbVar73[uVar9 * 2 + 0x61] = pbVar73[uVar9 * 2 + 0x61] + (char)pbVar11;
        pbVar63 = pbVar73;
        goto code_r0x00c60647;
      }
      pbVar68 = (byte *)*piVar39;
      puVar10 = (uint *)piVar39[1];
      uVar9 = piVar39[2];
      piVar36 = (int *)piVar39[4];
      pcVar14 = (char *)piVar39[5];
      pbVar11 = (byte *)piVar39[6];
      pbVar60 = (byte *)piVar39[7];
      puVar58 = (uint *)(piVar39 + 8);
code_r0x00c6056c:
      if (!bVar78) {
        pcVar13 = (char *)((int)puVar10 + 1);
        uVar9 = *(int *)(uVar9 + 0x4d) * 0x69707061;
        puVar10 = (uint *)((int)puVar10 + 2);
        out(*pcVar13,(short)pcVar14);
        piVar37 = (int *)CONCAT22((short)((uint)puVar58 >> 0x10),(short)puVar58 + -4);
        piVar22 = (int *)segment(in_stack_00000048._2_2_,(short)puVar58 + -4);
        *piVar22 = (int)pbVar68;
        pbVar63 = pbVar68;
        goto code_r0x00c6057a;
      }
code_r0x00c605d3:
      pbVar63 = pbVar68 + 4;
      uVar2 = in((short)pcVar14);
      *(undefined4 *)pbVar68 = uVar2;
      lVar3 = (longlong)*(int *)((int)puVar10 + 0x61) * 0x72506574;
      uVar9 = (uint)lVar3;
      out(*puVar10,(short)pcVar14);
      puVar1 = (ushort *)(uVar9 + 0x73);
      *puVar1 = *puVar1 + (ushort)((int)uVar9 != lVar3) * (((ushort)puVar58 & 3) - (*puVar1 & 3));
code_r0x00c605e1:
      bVar5 = (byte)pbVar60;
      *pbVar60 = *pbVar60 + bVar5;
      *(char *)(uVar9 + 0x78) = *(char *)(uVar9 + 0x78) + bVar5;
      puVar10 = (uint *)((longlong)*(int *)(pbVar60 + (int)pcVar14 * 2 + 0x72) * 0x7365636f);
      pbVar73 = pbVar63 + 1;
      if (pbVar73 != (byte *)0x0) {
        lVar3 = (longlong)*(int *)(uVar9 + 0x41) * 0x69727474;
        uVar9 = (uint)lVar3;
        if ((int)uVar9 == lVar3) goto code_r0x00c60643;
        bVar78 = CARRY1(*pbVar60,bVar5);
        *pbVar60 = *pbVar60 + bVar5;
        pbVar63 = pbVar63 + 2;
        pbVar73 = pbVar63;
        if (pbVar63 != (byte *)0x0) goto code_r0x00c60608;
        goto code_r0x00c60657;
      }
      if ((longlong)(int)puVar10 ==
          (longlong)*(int *)(pbVar60 + (int)pcVar14 * 2 + 0x72) * 0x7365636f) {
        *(undefined4 *)((int)puVar58 + -4) = 0;
        goto code_r0x00c60639;
      }
code_r0x00c606b8:
      *(char *)piVar36 = (char)*piVar36 + (char)((uint)pcVar14 >> 8);
      piVar37 = (int *)puVar58;
      goto code_r0x00c606bb;
    }
    lVar3 = (longlong)*(int *)(*(int *)(uVar57 + 0x69) * 0x73726946 + 0x57) * 0x69460000;
    piVar55 = (int *)lVar3;
    out(*(undefined1 *)(uVar57 + 5),uVar75);
    piVar36 = (int *)(iVar33 + 1);
    uVar4 = in(uVar75);
    *(undefined1 *)puVar70 = uVar4;
    puVar65 = (undefined1 *)(uVar57 + 10);
    out(*(undefined4 *)(uVar57 + 6),uVar75);
    if ((int)piVar55 == lVar3) {
      puVar71 = (undefined1 *)((int)puVar69 + 0xe);
      uVar4 = in(uVar75);
      *(undefined1 *)((int)puVar69 + 0xd) = uVar4;
      pbVar60[in_GS_OFFSET] = pbVar60[in_GS_OFFSET] + bVar5;
      *pbVar60 = *pbVar60 + bVar5;
      puVar70 = piVar37 + -1;
      piVar37[-1] = (int)piVar36;
code_r0x00c604c4:
      out(*puVar65,(short)pcVar14);
      pbVar63 = puVar71 + -1;
      sVar56 = (short)(puVar65 + 1) + 1;
      puVar10 = (uint *)CONCAT22((short)((uint)(puVar65 + 1) >> 0x10),sVar56);
      if (sVar56 == 0) {
        uVar9 = *(int *)(*piVar55 * 0x53000000) * 0x5670614d;
        goto code_r0x00c60524;
      }
      lVar3 = (longlong)((int *)(*piVar55 * 0x53000000))[0x14] * 0x746e696f;
      uVar9 = (uint)lVar3;
      if ((int)uVar9 != lVar3) goto code_r0x00c60524;
      *pbVar60 = *pbVar60 + (char)pbVar60;
      pbVar68 = (byte *)((int)piVar36 + 0x65);
      *pbVar68 = *pbVar68 + (char)pcVar14;
      bVar6 = *pbVar68;
code_r0x00c604e6:
      if (bVar6 != 0) {
        uVar9 = *(int *)(uVar9 + 0x50) * 0x746e696f;
        pbVar68 = pbVar63 + 0x65;
        *pbVar68 = *pbVar68 + (char)pbVar60;
        bVar80 = *pbVar68 == 0;
        goto code_r0x00c604f6;
      }
      goto code_r0x00c6052e;
    }
    *pbVar60 = *pbVar60 + bVar5;
    *(char *)((int)puVar69 + 0x7d) = *(char *)((int)puVar69 + 0x7d) + (char)pbVar11;
    out(*puVar65,uVar75);
    iVar26 = *piVar55;
    uVar9 = (uint)((longlong)iVar26 * 0x5f000000);
    pbVar63 = (byte *)((int)puVar69 + 0xe);
    uVar4 = in(uVar75);
    *(undefined1 *)((int)puVar69 + 0xd) = uVar4;
    if ((longlong)(int)uVar9 != (longlong)iVar26 * 0x5f000000) goto code_r0x00c60524;
    puVar10 = (uint *)piVar37[1];
    uVar9 = piVar37[2];
    piVar36 = (int *)piVar37[4];
    pcVar14 = (char *)piVar37[5];
    pbVar11 = (byte *)piVar37[6];
    pbVar60 = (byte *)piVar37[7];
    pbVar63 = pbVar60 + -0x201000;
    bVar5 = *pbVar63;
    *pbVar63 = *pbVar63 + (byte)pbVar60;
    bVar6 = *pbVar63;
    puVar65 = (undefined1 *)piVar37[8];
    puVar70 = piVar37 + 9;
    uVar75 = SUB42(pcVar14,0);
    uVar4 = in(uVar75);
    *puVar65 = uVar4;
    pbVar63 = puVar65 + 2;
    uVar4 = in(uVar75);
    puVar65[1] = uVar4;
    if (!CARRY1(bVar5,(byte)pbVar60)) goto code_r0x00c604e6;
    lVar3 = (longlong)*(int *)(pbVar60 + in_GS_OFFSET) * 0x5f;
    bVar78 = (int)lVar3 != lVar3;
    bVar5 = in(uVar75);
    *pbVar63 = bVar5;
    puVar1 = (ushort *)(pcVar14 + 0x65);
    sVar56 = ((ushort)puVar10 & 3) - (*puVar1 & 3);
    bVar80 = 0 < sVar56;
    *puVar1 = *puVar1 + (ushort)bVar78 * sVar56;
    puVar69 = (undefined4 *)piVar37[10];
    uVar9 = piVar37[0xb];
    piVar36 = (int *)piVar37[0xd];
    pcVar14 = (char *)piVar37[0xe];
    pbVar11 = (byte *)piVar37[0xf];
    pbVar60 = (byte *)piVar37[0x10];
    puVar70 = piVar37 + 0x12;
    pbVar63 = (undefined1 *)piVar37[0x11] + 1;
    uVar75 = SUB42(pcVar14,0);
    uVar4 = in(uVar75);
    *(undefined1 *)piVar37[0x11] = uVar4;
    puVar10 = puVar69 + 1;
    out(*puVar69,uVar75);
    if (!bVar78) {
      out((char)*puVar10,uVar75);
      bVar5 = *pbVar60;
      *pbVar60 = *pbVar60 + (byte)pbVar60;
      puVar65 = (undefined1 *)piVar37[0x12];
      puVar70 = piVar37 + 0x13;
      pbVar68 = puVar65 + 1;
      uVar4 = in(uVar75);
      *puVar65 = uVar4;
      puVar1 = (ushort *)(puVar65 + uVar9 * 2 + 0x74);
      *puVar1 = *puVar1 + (ushort)CARRY1(bVar5,(byte)pbVar60) *
                          (((ushort)uVar9 & 3) - (*puVar1 & 3));
      pbVar63 = puVar65 + in_GS_OFFSET + 0x69;
      bVar5 = *pbVar63;
      *pbVar63 = *pbVar63 + (byte)piVar36;
      bVar78 = *pbVar63 == 0;
      piVar37 = piVar37 + 0x13;
      puVar10 = (uint *)((int)puVar69 + 5);
      if (!CARRY1(bVar5,(byte)piVar36)) goto code_r0x00c604a0;
      goto joined_r0x00c60506;
    }
code_r0x00c604f6:
    bVar5 = (byte)pbVar60;
    if (!bVar80) {
      uVar9 = *(int *)(uVar9 + 0x53) * 0x45657a69;
      *pbVar60 = *pbVar60 + bVar5;
      pbVar68 = pbVar63 + 1;
      bVar78 = pbVar68 == (byte *)0x0;
      goto joined_r0x00c60506;
    }
    bVar6 = *pbVar60;
    *pbVar60 = *pbVar60 + bVar5;
    pbVar72 = pbVar63 + -1;
    if (!SBORROW4((int)pbVar63,1)) {
      pcVar13 = (char *)((int)puVar10 + 1);
      out((char)*puVar10,(short)pcVar14);
      goto code_r0x00c60534;
    }
    pbVar73 = pbVar63 + 3;
    uVar2 = in((short)pcVar14);
    *(undefined4 *)pbVar72 = uVar2;
    if (CARRY1(bVar6,bVar5)) {
      puVar1 = (ushort *)(pcVar14 + 0x37);
      *puVar1 = *puVar1 + (((ushort)puVar10 & 3) - (*puVar1 & 3));
      pbVar63 = pbVar73;
      goto code_r0x00c605ae;
    }
code_r0x00c60621:
    puVar58 = (uint *)((int)puVar70 + -4);
    *(byte **)((int)puVar70 + -4) = pbVar73;
code_r0x00c60622:
    *pbVar60 = *pbVar60 + (char)pbVar60;
    out(*puVar10,(short)pcVar14);
    puVar10 = *(uint **)((int)puVar58 + 3);
    pcVar14 = *(char **)((int)puVar58 + 0x13);
    pcVar13 = *(char **)((int)puVar58 + 0x1b);
    puVar41 = (undefined1 *)((int)puVar58 + 0x1e);
    bVar78 = puVar58 == (uint *)0xffffffe2;
    puVar58 = (uint *)(*(int *)(pcVar14 + 0x72) * 0x45797261);
    if (-1 < (int)puVar41) {
      *pcVar13 = *pcVar13 + (char)pcVar13;
code_r0x00c60634:
      puVar58 = (uint *)((int)puVar58 + -1);
      goto code_r0x00c60635;
    }
    piVar43 = (int *)((int)puVar58 + 0x20);
code_r0x00c6066a:
    pbVar63 = (byte *)*piVar43;
    puVar10 = (uint *)piVar43[1];
    uVar9 = piVar43[2];
    piVar36 = (int *)piVar43[4];
    pcVar14 = (char *)piVar43[5];
    pbVar11 = (byte *)piVar43[6];
    puVar58 = (uint *)(piVar43 + 8);
    if (bVar78) {
      pbVar60 = (byte *)(piVar43[7] + 0x41054408);
    }
    else {
      bVar78 = puVar10 == (uint *)0xffffffff;
      pbVar63 = (byte *)piVar43[8];
      puVar10 = (uint *)piVar43[9];
      uVar9 = piVar43[10];
      piVar36 = (int *)piVar43[0xc];
      pcVar14 = (char *)piVar43[0xd];
      pbVar11 = (byte *)piVar43[0xe];
      pbVar60 = (byte *)piVar43[0xf];
      puVar58 = (uint *)(piVar43 + 0x10);
code_r0x00c60680:
      if (!bVar78) goto code_r0x00c60682;
      *(char *)puVar10 = (char)*puVar10 + (char)piVar36;
    }
  }
  *(int *)pbVar60 = *(int *)pbVar60 - (int)pbVar60;
  bVar30 = (byte)pcVar14;
  cRam1e000000 = cRam1e000000 + bVar30;
  uVar75 = (undefined2)((uint)pbVar11 >> 0x10);
  bVar31 = (byte)pbVar11;
  bVar23 = (byte)((uint)pbVar11 >> 8) | *(byte *)((int)puVar10 + 0x42);
  pbVar68 = (byte *)CONCAT22(uVar75,CONCAT11(bVar23,bVar31));
  bVar78 = CARRY4((uint)pcRam4a081253,(uint)pcVar14);
  pcRam4a081253 = pcVar14 + (int)pcRam4a081253;
  uVar17 = (undefined3)((uint)pbVar60 >> 8);
  bVar6 = ((char)pbVar60 + -5) - bVar78;
  pbVar11 = (byte *)CONCAT31(uVar17,bVar6);
  pbVar11[uVar9 + 0x40] = pbVar11[uVar9 + 0x40] | bVar6;
  *(int *)pbVar11 = *(int *)pbVar11 - (int)pbVar11;
  bVar5 = *pbVar11;
  *pbVar11 = *pbVar11 + bVar6;
  cVar15 = bVar6 + *pbVar11 + CARRY1(bVar5,bVar6);
  pcVar13 = (char *)CONCAT31(uVar17,cVar15);
  *pcVar13 = *pcVar13 + cVar15;
  bVar6 = bVar30 + *pbVar63;
  iVar26 = CONCAT31((int3)((uint)pcVar14 >> 8),bVar6);
  puVar61 = *(uint **)((int)puVar58 + 0xc);
  *(int *)(iVar26 + 0x11) = *(int *)(iVar26 + 0x11) + iVar26 + (uint)CARRY1(bVar30,*pbVar63);
  *(byte *)(iVar26 + 0x17) = *(byte *)(iVar26 + 0x17) | bVar31;
  cVar15 = (char)(pcVar13 + -1);
  bVar5 = cVar15 - 5;
  uVar17 = (undefined3)((uint)(pcVar13 + -1) >> 8);
  piVar37 = (int *)CONCAT31(uVar17,bVar5);
  pbVar11 = (byte *)(uVar9 + 0x3f + (int)piVar37);
  *pbVar11 = *pbVar11 | bVar5;
  *piVar37 = *piVar37 - (int)piVar37;
  *(byte *)puVar10 = (char)*puVar10 + bVar31;
  *(byte *)piVar37 = (char)*piVar37 + bVar5;
  *(byte *)puVar61 = (byte)*puVar61 + bVar6;
  *(byte *)(iVar26 + 0x17) = *(byte *)(iVar26 + 0x17) | bVar31;
  bVar5 = cVar15 + 0x66;
  puVar20 = (uint *)CONCAT31(uVar17,bVar5);
  pbVar11 = (byte *)(uVar9 + 0x3e + (int)puVar20);
  *pbVar11 = *pbVar11 | bVar5;
  *puVar20 = *puVar20 - (int)puVar20;
  *(byte *)puVar10 = (char)*puVar10 + bVar31;
  *(byte *)puVar20 = (char)*puVar20 + bVar5;
  bVar5 = *pbVar68;
  *pbVar68 = *pbVar68 + bVar6;
  *(int *)((int)puVar58 + 0xc) = iVar26;
  uVar57 = *puVar20;
  uVar12 = *puVar20;
  *puVar20 = (uint)(pbVar68 + uVar12 + CARRY1(bVar5,bVar6));
  pcVar14 = (char *)(iVar26 + -1);
  bVar5 = (cVar15 + 'a') -
          (CARRY4(uVar57,(uint)pbVar68) ||
          CARRY4((uint)(pbVar68 + uVar12),(uint)CARRY1(bVar5,bVar6)));
  piVar37 = (int *)CONCAT31(uVar17,bVar5);
  pbVar11 = (byte *)(uVar9 + 0x3d + (int)piVar37);
  *pbVar11 = *pbVar11 | bVar5;
  *piVar37 = *piVar37 - (int)piVar37;
  *(byte *)piVar37 = (char)*piVar37 + bVar31;
  *(byte *)piVar37 = (char)*piVar37 + bVar5;
  uVar12 = *puVar61;
  bVar7 = (byte)pcVar14;
  *(byte *)puVar61 = (byte)*puVar61 + bVar7;
  bVar6 = (bVar5 - 5) - CARRY1((byte)uVar12,bVar7);
  pbVar11 = (byte *)CONCAT31(uVar17,bVar6);
  pbVar11[uVar9 + 0x3c] = pbVar11[uVar9 + 0x3c] | bVar6;
  pbVar11[-0x201000] = pbVar11[-0x201000] + bVar6;
  bVar5 = *pbVar11;
  *pbVar11 = *pbVar11 + bVar6;
  cVar15 = bVar6 + CARRY1(bVar5,bVar6);
  *(char *)CONCAT31(uVar17,cVar15) = *(char *)CONCAT31(uVar17,cVar15) + cVar15;
  *(undefined2 *)((int)puVar58 + 0xc) = in_stack_0000004c._2_2_;
  bVar6 = *(byte *)((int)puVar10 + 0x42);
  bVar78 = CARRY4((uint)pcRam174a0841,(uint)pcVar14);
  pcRam174a0841 = pcVar14 + (int)pcRam174a0841;
  bVar5 = (cVar15 + -5) - bVar78;
  piVar37 = (int *)CONCAT31(uVar17,bVar5);
  pbVar11 = (byte *)(uVar9 + 0x3c + (int)piVar37);
  *pbVar11 = *pbVar11 | bVar5;
  *piVar37 = *piVar37 - (int)piVar37;
  *(byte *)piVar37 = (char)*piVar37 + bVar5;
  *(byte *)piVar37 = (char)*piVar37 + bVar7;
  *(byte *)piVar37 = (char)*piVar37 + bVar5;
  cRam4109181c = cRam4109181c + bVar31;
  *(byte *)(iVar26 + 0x16) = *(byte *)(iVar26 + 0x16) | bVar31;
  bVar5 = bVar5 - 5;
  piVar37 = (int *)CONCAT31(uVar17,bVar5);
  pbVar11 = (byte *)(uVar9 + 0x3b + (int)piVar37);
  *pbVar11 = *pbVar11 | bVar5;
  *piVar37 = *piVar37 - (int)piVar37;
  *(byte *)piVar37 = (char)*piVar37 + bVar5;
  *pcVar14 = *pcVar14 + bVar7;
  *(byte *)piVar37 = (char)*piVar37 + bVar5;
  *(char *)puVar10 = (char)*puVar10 + (char)((uint)piVar36 >> 8);
  bVar5 = (byte)((uint)piVar37 | 0x4106306);
  uVar17 = (undefined3)(((uint)piVar37 | 0x4106306) >> 8);
  bVar30 = (bVar5 + 0x3d) - (0xbd < bVar5);
  pcVar13 = (char *)CONCAT31(uVar17,bVar30);
  pcVar13[uVar9 + 0x3a] = pcVar13[uVar9 + 0x3a] | bVar30;
  pbVar11 = (byte *)(pcVar13 + -0x201000);
  bVar5 = *pbVar11;
  *pbVar11 = *pbVar11 + bVar30;
  cVar15 = bVar30 + *pcVar13 + CARRY1(bVar5,bVar30);
  pcVar13 = (char *)CONCAT31(uVar17,cVar15);
  *pcVar13 = *pcVar13 + cVar15;
  pbVar60 = (byte *)(((uint)pcVar13 | 0x5106306) + 0x51c1742);
  bVar30 = (byte)pbVar60;
  pbVar60[uVar9 + 0x3a] = pbVar60[uVar9 + 0x3a] | bVar30;
  pbVar11 = (byte *)(((uint)pcVar13 | 0x5106306) + 0x4fc0742);
  bVar5 = *pbVar11;
  *pbVar11 = *pbVar11 + bVar30;
  *pbVar60 = *pbVar60 + bVar30 + CARRY1(bVar5,bVar30);
  bVar5 = *pbVar60;
  *pbVar60 = *pbVar60 + bVar30;
  bVar78 = CARRY4((uint)pcRam4a081150,(uint)pcVar14);
  pcVar13 = pcVar14 + (int)pcRam4a081150;
  pcRam4a081150 = pcVar13 + CARRY1(bVar5,bVar30);
  bVar5 = (bVar30 - 5) - (bVar78 || CARRY4((uint)pcVar13,(uint)CARRY1(bVar5,bVar30)));
  piVar37 = (int *)CONCAT31((int3)((uint)pbVar60 >> 8),bVar5);
  pbVar11 = (byte *)(uVar9 + 0x3a + (int)piVar37);
  *pbVar11 = *pbVar11 | bVar5;
  *piVar37 = *piVar37 - (int)piVar37;
  *(byte *)piVar37 = (char)*piVar37 + bVar5;
  *(char *)((int)piVar37 * 2) = *(char *)((int)piVar37 * 2) + bVar7;
  *(byte *)piVar37 = (char)*piVar37 + bVar5;
  cVar15 = bVar7 + (byte)*puVar61;
  uVar57 = CONCAT31((int3)((uint)pcVar14 >> 8),cVar15);
  puVar20 = (uint *)((int)puVar61 + -1);
  uVar74 = *(undefined2 *)((int)puVar58 + 0x28);
  uVar12 = (uint)CARRY1(bVar7,(byte)*puVar61);
  bVar78 = CARRY4((uint)pcRam4a081253,uVar57);
  pcVar13 = pcRam4a081253 + uVar57;
  pcRam4a081253 = pcVar13 + uVar12;
  uVar16 = (uint3)((uint)((int)piVar37 + -1) >> 8);
  bVar30 = ((char)(char *)((int)piVar37 + -1) + -5) - (bVar78 || CARRY4((uint)pcVar13,uVar12));
  piVar37 = (int *)CONCAT31(uVar16,bVar30);
  pbVar11 = (byte *)(uVar9 + 0x39 + (int)piVar37);
  *pbVar11 = *pbVar11 | bVar30;
  pbVar60 = (byte *)(uVar9 - 9);
  *piVar37 = *piVar37 - (int)piVar37;
  *(byte *)piVar37 = (char)*piVar37 + bVar30;
  *(byte *)puVar20 = *(byte *)puVar20 + bVar31;
  *(byte *)piVar37 = (char)*piVar37 + bVar30;
  *(byte *)puVar20 = *(byte *)puVar20 + cVar15;
  pbVar11 = (byte *)CONCAT31(uVar16,bVar30 + 0x62);
  bVar5 = bVar31 + *pbVar11;
  uVar18 = (undefined3)(CONCAT22(uVar75,CONCAT11(bVar23 | bVar6,bVar31)) >> 8);
  bVar23 = bVar5 + (0x9d < bVar30);
  puVar67 = (uint *)CONCAT31(uVar18,bVar23);
  puVar65 = (undefined1 *)((int)puVar58 + 0x34);
  bVar5 = (bVar30 + 0x5d) - (CARRY1(bVar31,*pbVar11) || CARRY1(bVar5,0x9d < bVar30));
  piVar37 = (int *)CONCAT31(uVar16,bVar5);
  pbVar11 = (byte *)(uVar9 + 0x38 + (int)piVar37);
  *pbVar11 = *pbVar11 | bVar5;
  *piVar37 = *piVar37 - (int)piVar37;
  pbVar11 = (byte *)((uVar16 & 0x1c0000) * 0x100);
  bVar31 = *pbVar11;
  uVar17 = (undefined3)((uint)pbVar11 >> 8);
  pbVar11 = (byte *)CONCAT31(uVar17,bVar31);
  iVar26 = (uVar57 - 1) + *piVar36;
  *pbVar11 = *pbVar11 & bVar31;
  *pbVar11 = *pbVar11 + bVar31;
  bVar31 = bVar31 | *pbVar11;
  pbVar11 = (byte *)CONCAT31(uVar17,bVar31);
  bVar5 = *pbVar11;
  *pbVar11 = *pbVar11 + bVar31;
  bVar6 = *(byte *)puVar20;
  bVar7 = (byte)iVar26;
  bVar30 = *(byte *)puVar20;
  *(byte *)puVar20 = bVar30 + bVar7 + CARRY1(bVar5,bVar31);
  uVar77 = (undefined2)((uint)iVar26 >> 0x10);
  cVar15 = (char)((uint)iVar26 >> 8) + (char)*piVar36 +
           (CARRY1(bVar6,bVar7) || CARRY1(bVar30 + bVar7,CARRY1(bVar5,bVar31)));
  uVar75 = CONCAT11(cVar15,bVar7);
  piVar37 = (int *)CONCAT22(uVar77,uVar75);
  uVar76 = *(undefined2 *)((int)puVar58 + 0x34);
  *piVar37 = (int)(*piVar37 + (int)piVar36);
  *(undefined2 *)((int)puVar58 + 0x34) = uVar74;
  *puVar10 = *puVar10 + (uVar9 - 10);
  bVar5 = (byte)piVar36;
  bVar78 = CARRY1(bRam1c000000,bVar5);
  bRam1c000000 = bRam1c000000 + bVar5;
  if (!bVar78) {
    puVar65 = (undefined1 *)((int)puVar58 + 0x30);
    *(undefined2 *)((int)puVar58 + 0x30) = in_CS;
  }
  puVar58 = (uint *)(pbVar11 + (-0xa073e77 - (uint)bVar78));
  uVar12 = *puVar58;
  bVar5 = in(uVar75);
  *(byte *)puVar20 = bVar5;
  uVar57 = *puVar67;
  *puVar61 = *puVar61 | (uint)puVar67;
  pcVar13 = (char *)((CONCAT31((int3)((uint)puVar58 >> 8),(char)puVar58 + 'S') & uVar57) +
                    0xfeecb1e4);
  uVar74 = *(undefined2 *)(puVar65 + 4);
  pbVar63 = (byte *)((uint)piVar36 | uVar12 | uRam00002054);
  *(byte *)puVar10 = (char)*puVar10 + bVar23;
  *pcVar13 = *pcVar13 + (char)pcVar13;
  *(char *)((int)puVar67 + 0x4a) = *(char *)((int)puVar67 + 0x4a) + (char)pcVar13;
  bVar6 = (char)((uint)pcVar13 | puVar67[0x11]) - 5;
  uVar17 = (undefined3)(((uint)pcVar13 | puVar67[0x11]) >> 8);
  pbVar11 = (byte *)(uVar9 + 0x37 + CONCAT31(uVar17,bVar6));
  *pbVar11 = *pbVar11 | bVar6;
  pbVar11 = (byte *)((int)&ExceptionList + CONCAT31(uVar17,bVar6));
  bVar5 = *pbVar11;
  *pbVar11 = *pbVar11 + bVar6;
  bVar6 = bVar6 + CARRY1(bVar5,bVar6);
  pbVar11 = (byte *)CONCAT31(uVar17,bVar6);
  bVar5 = *pbVar11;
  *pbVar11 = *pbVar11 + bVar6;
  puVar58 = (uint *)((CONCAT31(uVar17,(bVar6 + 0x8d) - CARRY1(bVar5,bVar6)) + -0x73e771d) -
                    (uint)(bVar6 < 0x73 || (byte)(bVar6 + 0x8d) < CARRY1(bVar5,bVar6)));
  bVar6 = *pbVar63;
  pbVar11 = pbVar63 + (int)piVar37 * 2;
  bVar5 = *pbVar11;
  bVar30 = (byte)puVar58;
  *pbVar11 = *pbVar11 - bVar30;
  pcVar13 = (char *)((int)puVar10 + 1);
  out((char)*puVar10,uVar75);
  pcVar28 = (char *)CONCAT22(uVar77,CONCAT11((cVar15 - *(byte *)((int)puVar58 +
                                                                CONCAT31(uVar18,bVar23 | bVar6) +
                                                                0x17)) - (bVar5 < bVar30),bVar7));
  *(undefined2 *)(puVar65 + 4) = uVar76;
  *puVar58 = *puVar58 | (uint)(puVar65 + 4);
  *(byte *)puVar58 = (byte)*puVar58 + bVar30;
  uVar12 = *puVar58;
  *(byte *)puVar58 = (byte)*puVar58 + bVar30;
  bVar29 = 9 < (bVar30 & 0xf) | bVar29;
  bVar5 = bVar30 + bVar29 * '\x06';
  cVar15 = bVar5 + (0x90 < (bVar5 & 0xf0) | CARRY1((byte)uVar12,bVar30) | bVar29 * (0xf9 < bVar5)) *
                   '`';
  pcVar14 = (char *)CONCAT31((int3)((uint)puVar58 >> 8),cVar15);
  *pcVar14 = *pcVar14 + cVar15;
  pbVar11 = pbVar63 + (int)pcVar13 * 2;
  bVar5 = *pbVar11;
  bVar30 = (byte)pbVar63;
  *pbVar11 = *pbVar11 + bVar30;
  pcVar14 = pcVar14 + (-0x73e771d - (uint)CARRY1(bVar5,bVar30));
  bVar6 = bVar23 | bVar6 | *pbVar63;
  puVar58 = (uint *)CONCAT31(uVar18,bVar6);
  pbVar11 = pbVar63 + (int)pcVar28 * 2;
  bVar5 = (byte)pcVar14;
  bVar78 = *pbVar11 < bVar5;
  *pbVar11 = *pbVar11 - bVar5;
  if (bVar78 || *pbVar11 == 0) {
    *(undefined1 **)puVar65 = puVar65 + 4;
    bVar78 = false;
    pcVar28[0x11] = pcVar28[0x11] | bVar30;
code_r0x00c608ca:
    bVar5 = (byte)pcVar14 - (byte)*puVar20;
    uVar57 = CONCAT31((int3)((uint)pcVar14 >> 8),bVar5 - bVar78) + 0x123634e +
             (uint)((byte)pcVar14 < (byte)*puVar20 || bVar5 < bVar78);
    *puVar20 = *puVar20 | (uint)puVar58;
    puVar44 = puVar65 + 4;
    pbVar11 = (byte *)((int)puVar20 + 0xb);
    uVar12 = (uint)(uVar57 < 0x2164e1c);
    puVar61 = *(uint **)pbVar11;
    iVar26 = *(int *)pbVar11;
    *(uint *)pbVar11 = (iVar26 - (int)puVar58) - uVar12;
    puVar64 = (uint *)((uVar57 + 0xec8fa990) -
                      (uint)(puVar61 < puVar58 || (uint)(iVar26 - (int)puVar58) < uVar12));
    pcVar28 = pcVar28 + -1;
    puVar61 = (uint *)*puVar64;
    *puVar64 = *puVar64 - (int)puVar64;
    puVar61 = (uint *)(uint)(puVar61 < puVar64);
    puVar67 = puVar64 + -0x7000000;
    bVar78 = puVar64 < (uint *)0x1c000000 || puVar67 < puVar61;
    pbVar11 = (byte *)((int)puVar67 - (int)puVar61);
    if (puVar64 < (uint *)0x1c000000 || puVar67 < puVar61) {
      puVar61 = (uint *)(pbVar11 + (-0xa073e77 - (uint)bVar78));
      pbVar63 = (byte *)((uint)pbVar63 | *puVar61);
      puVar67 = (uint *)((int)puVar20 + 1);
      bVar5 = in((short)pcVar28);
      *(byte *)puVar20 = bVar5;
      uVar59 = CONCAT31((int3)((uint)puVar61 >> 8),(char)puVar61 + 'S') & *puVar58;
      *puVar67 = *puVar67 | (uint)puVar58;
      puVar44 = puVar65 + 8;
      puVar20 = puVar20 + 3;
      uVar57 = (uint)(uVar59 < 0x2164e1c);
      puVar61 = (uint *)*puVar20;
      uVar12 = *puVar20;
      *puVar20 = (uVar12 - (int)puVar58) - uVar57;
      pcVar14 = (char *)((uVar59 + 0xfde99190) -
                        (uint)(puVar61 < puVar58 || uVar12 - (int)puVar58 < uVar57));
      *(char *)puVar58 = (char)*puVar58 + (char)pcVar28;
      puVar20 = puVar67;
    }
    else {
      *(byte **)pbVar11 = pbVar11 + (uint)bVar78 + *(int *)pbVar11;
      bVar5 = *pbVar11;
      bVar6 = (byte)pbVar11;
      *pbVar11 = *pbVar11 + bVar6;
      pcVar14 = (char *)CONCAT31((int3)((uint)pbVar11 >> 8),(bVar6 + 0x8d) - CARRY1(bVar5,bVar6));
    }
  }
  else {
    bVar30 = *(byte *)puVar20;
    bVar31 = *(byte *)puVar20;
    *puVar20 = *puVar20 | (uint)puVar58;
    puVar67 = (uint *)(CONCAT31((int3)((uint)pcVar14 >> 8),(bVar5 - bVar31) - bVar78) +
                       (uint)(bVar5 < bVar30 || (byte)(bVar5 - bVar31) < bVar78) + 0x101532);
    uVar74 = *(undefined2 *)(puVar65 + 8);
    puVar44 = puVar65 + 0xc;
    puVar20 = (uint *)((int)puVar61 + -2);
    pbVar63 = (byte *)((uint)pbVar63 | uRam115a0854);
    pcVar28 = pcVar28 + -1;
    puVar58 = (uint *)*puVar67;
    *puVar67 = *puVar67 - (int)puVar67;
    bVar29 = 9 < ((byte)puVar67 & 0xf) | bVar29;
    bVar5 = (byte)puVar67 + bVar29 * '\x06';
    cVar15 = bVar5 + (0x90 < (bVar5 & 0xf0) | puVar58 < puVar67 | bVar29 * (0xf9 < bVar5)) * '`';
    pcVar14 = (char *)CONCAT31((int3)((uint)puVar67 >> 8),cVar15);
    *pcVar14 = *pcVar14 + cVar15;
    pbVar11 = pbVar63 + (int)pcVar13 * 2;
    bVar5 = *pbVar11;
    *pbVar11 = *pbVar11 + (byte)pbVar63;
    pcVar14 = pcVar14 + (-0x73e771d - (uint)CARRY1(bVar5,(byte)pbVar63));
    puVar58 = (uint *)CONCAT31(uVar18,bVar6 | *pbVar63);
    pbVar11 = pbVar63 + (int)pcVar28 * 2;
    bVar78 = *pbVar11 < (byte)pcVar14;
    *pbVar11 = *pbVar11 - (byte)pcVar14;
    puVar65 = puVar65 + 0xc;
    if (!bVar78 && *pbVar11 != 0) goto code_r0x00c608ca;
  }
  *pcVar14 = *pcVar14 + (char)pcVar14;
  pbVar11 = pbVar63 + (int)pcVar13 * 2;
  bVar5 = *pbVar11;
  *pbVar11 = *pbVar11 + (byte)pbVar63;
  pcVar14 = pcVar14 + (-0x73e771d - (uint)CARRY1(bVar5,(byte)pbVar63));
  uVar18 = (undefined3)((uint)puVar58 >> 8);
  bVar30 = (byte)puVar58 | *pbVar63;
  pcVar21 = (char *)CONCAT31(uVar18,bVar30);
  pbVar11 = pbVar63 + (int)pcVar28 * 2;
  bVar5 = *pbVar11;
  bVar6 = (byte)pcVar14;
  *pbVar11 = *pbVar11 - bVar6;
  pbVar11 = (byte *)((int)puVar10 + 2);
  out(*pcVar13,(short)pcVar28);
  pbVar68 = (byte *)CONCAT22((short)((uint)pcVar14 >> 0x10),
                             CONCAT11(((char)((uint)pcVar14 >> 8) - pcVar14[0x14]) - (bVar5 < bVar6)
                                      ,bVar6));
  *pbVar68 = *pbVar68 & bVar6;
  *pbVar68 = *pbVar68 + bVar6;
  uVar2 = LocalDescriptorTableRegister();
  *(undefined4 *)pbVar68 = uVar2;
  cVar15 = (char)((uint)pcVar28 >> 8);
  *pbVar11 = *pbVar11 + cVar15;
  puVar45 = puVar44 + 4;
  uVar17 = (undefined3)((uint)pbVar68 >> 8);
  bVar5 = bVar6 + 0x1f | *pbVar11;
  pbVar68 = (byte *)CONCAT31(uVar17,bVar5);
  if (SCARRY4(uVar9 - 10,1)) {
    bVar6 = *pbVar68;
    *pbVar68 = *pbVar68 + bVar5;
    pbVar68 = (byte *)CONCAT31(uVar17,(bVar5 + 0x8d) - CARRY1(bVar6,bVar5));
code_r0x00c60946:
    puVar46 = puVar44 + 0xc;
    *(char **)(puVar44 + 8) = pcVar28;
    bVar6 = (byte)pbVar68 + 0x13 + *pcVar28 + (0xec < (byte)pbVar68);
    puVar58 = (uint *)CONCAT31((int3)((uint)pbVar68 >> 8),bVar6);
    bVar5 = *pbVar63;
    *pbVar63 = *pbVar63 + bVar6;
    piVar37 = (int *)(pcVar21 + *puVar58 + CARRY1(bVar5,bVar6));
    pcVar13 = (char *)((int)puVar58 +
                      (-(uint)(CARRY4((uint)pcVar21,*puVar58) ||
                              CARRY4((uint)(pcVar21 + *puVar58),(uint)CARRY1(bVar5,bVar6))) -
                      *piVar37));
    uVar74 = *(undefined2 *)(puVar44 + 8);
    puVar20 = (uint *)((int)puVar20 + -1);
    pbVar63 = (byte *)((uint)pbVar63 | uRam0020095d);
    *(byte *)puVar20 = *(byte *)puVar20 + (char)((uint)pcVar13 >> 8);
    *pcVar13 = *pcVar13 + (char)pcVar13;
    pbVar68 = pbVar63 + (int)pbVar11 * 2;
    bVar5 = *pbVar68;
    *pbVar68 = *pbVar68 + (byte)pbVar63;
    pbVar68 = (byte *)(pcVar13 + (-0x73e771d - (uint)CARRY1(bVar5,(byte)pbVar63)));
    pcVar21 = (char *)CONCAT31((int3)((uint)piVar37 >> 8),(byte)piVar37 | *pbVar63);
    pbVar72 = pbVar63 + (int)pcVar28 * 2;
    bVar6 = *pbVar72;
    bVar30 = (byte)pbVar68;
    bVar5 = *pbVar72;
    *pbVar72 = *pbVar72 - bVar30;
    if ((char)*pbVar72 < '\0') {
      puVar45 = puVar44 + 0xc;
      *(char **)(puVar44 + 0xc) = pcVar28;
      bVar5 = bVar30 + *pcVar28 + (bVar6 < bVar30);
      pbVar68 = (byte *)CONCAT31((int3)((uint)pbVar68 >> 8),bVar5);
      bVar78 = CARRY1(*pbVar63,bVar5);
      *pbVar63 = *pbVar63 + bVar5;
      goto code_r0x00c6097c;
    }
    if (!SBORROW1(bVar5,bVar30)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    bVar6 = *pbVar68;
    pbVar63 = pbVar63 + -1;
    pbVar72 = pbVar68 + 0x22006441;
    *pbVar72 = *pbVar72 + (char)pbVar72;
    pbVar72 = pbVar63 + (int)pbVar11 * 2;
    bVar5 = *pbVar72;
    *pbVar72 = *pbVar72 + (byte)pbVar63;
    pbVar68 = pbVar68 + (0x1ac1ed24 - (uint)CARRY1(bVar5,(byte)pbVar63));
    pcVar21 = (char *)CONCAT31(uVar18,bVar30 + bVar6 | *pbVar63);
    pbVar72 = pbVar63 + (int)pcVar28 * 2;
    bVar5 = *pbVar72;
    *pbVar72 = *pbVar72 - (byte)pbVar68;
    bVar78 = false;
    if (bVar5 < (byte)pbVar68) goto code_r0x00c60946;
code_r0x00c6097c:
    pcVar21 = pcVar21 + (uint)bVar78 + *(int *)pbVar68;
    puVar46 = puVar45 + -4;
    *(undefined2 *)(puVar45 + -4) = uVar74;
  }
  puVar58 = (uint *)((int)puVar20 + -1);
  pbVar72 = (byte *)(CONCAT31((int3)((uint)pbVar63 >> 8),(char)pbVar63 + *pcVar21) | uRam0020095d);
  bVar6 = (byte)pbVar68;
  *pbVar68 = *pbVar68 + bVar6;
  bVar5 = *pbVar68;
  *pbVar68 = *pbVar68 + bVar6;
  pbVar68 = (byte *)((CONCAT31((int3)((uint)pbVar68 >> 8),(bVar6 + 0x8d) - CARRY1(bVar5,bVar6)) +
                     -0x73e771d) -
                    (uint)(bVar6 < 0x73 || (byte)(bVar6 + 0x8d) < CARRY1(bVar5,bVar6)));
  uVar17 = (undefined3)((uint)pcVar21 >> 8);
  bVar30 = (byte)pcVar21 | *pbVar72;
  pcVar13 = (char *)CONCAT31(uVar17,bVar30);
  pbVar63 = pbVar72 + (int)pcVar28 * 2;
  bVar5 = *pbVar63;
  bVar6 = (byte)pbVar68;
  *pbVar63 = *pbVar63 - bVar6;
  out(*pbVar11,(short)pcVar28);
  cVar15 = (cVar15 - *pbVar68) - (bVar5 < bVar6);
  *pbVar68 = *pbVar68 + bVar6;
  bVar78 = CARRY1(bRam1c000000,(byte)pbVar72);
  bRam1c000000 = bRam1c000000 + (byte)pbVar72;
  if (!bVar78) {
    *(uint *)pbVar68 = (*(int *)pbVar68 - (int)pbVar68) - (uint)bVar78;
    bVar5 = *pbVar68;
    *pbVar68 = *pbVar68 + bVar6;
    bVar78 = bVar6 < 0x73 || (byte)(bVar6 + 0x8d) < CARRY1(bVar5,bVar6);
    pbVar68 = (byte *)CONCAT31((int3)((uint)pbVar68 >> 8),(bVar6 + 0x8d) - CARRY1(bVar5,bVar6));
  }
  puVar67 = (uint *)(pbVar68 + (-0xa073e77 - (uint)bVar78));
  pbVar72 = (byte *)((uint)pbVar72 | *puVar67);
  puVar61 = puVar10 + 1;
  out(*(char *)((int)puVar10 + 3),CONCAT11(cVar15,(char)pcVar28));
  iVar26 = CONCAT22((short)((uint)pcVar28 >> 0x10),
                    CONCAT11((cVar15 - pcVar13[0x41]) - (0xac < (byte)puVar67),(char)pcVar28));
  pcVar28 = (char *)(iVar26 + -1);
  uVar12 = CONCAT31((int3)((uint)puVar67 >> 8),(byte)puVar67 + 0x53) | *(uint *)(pcVar13 + 0x44);
  bVar5 = (char)uVar12 - 5;
  pcVar14 = (char *)CONCAT31((int3)(uVar12 >> 8),bVar5);
  pcVar14[uVar9 + 0x38] = pcVar14[uVar9 + 0x38] | bVar5;
  pcVar14[-0x201000] = pcVar14[-0x201000] + bVar5;
  bVar31 = (byte)pbVar72;
  *pcVar13 = *pcVar13 + bVar31;
  *pcVar14 = *pcVar14 + bVar5;
  pbVar11 = pbVar72 + (int)puVar61 * 2;
  bVar5 = *pbVar11;
  *pbVar11 = *pbVar11 + bVar31;
  pbVar63 = (byte *)(pcVar14 + (-0x73e771d - (uint)CARRY1(bVar5,bVar31)));
  bVar30 = bVar30 | *pbVar72;
  pcVar13 = (char *)CONCAT31(uVar17,bVar30);
  pbVar11 = pbVar72 + (int)pcVar28 * 2;
  bVar5 = *pbVar11;
  bVar6 = (byte)pbVar63;
  *pbVar11 = *pbVar11 - bVar6;
  bVar78 = false;
  puVar65 = puVar46;
  if (bVar5 < bVar6) {
    *(char **)(puVar46 + 4) = pcVar28;
    bVar23 = bVar6 + 0x13 + *pcVar28 + (0xec < bVar6);
    piVar37 = (int *)CONCAT31((int3)((uint)pbVar63 >> 8),bVar23);
    bVar5 = *pbVar72;
    *pbVar72 = *pbVar72 + bVar23;
    iVar33 = *piVar37;
    puVar65 = puVar46 + (uint)CARRY1(bVar5,bVar23) + iVar33 + 4;
    *(byte *)piVar37 = (char)*piVar37 + bVar23;
    *pcVar13 = *pcVar13 + (char)((uint)pbVar63 >> 8);
    *(byte *)piVar37 = (char)*piVar37 + bVar23;
    pbVar11 = pbVar72 + (int)puVar61 * 2;
    bVar6 = *pbVar11;
    *pbVar11 = *pbVar11 + bVar31;
    pcVar14 = (char *)(uint)CARRY1(bVar6,bVar31);
    pcVar66 = (char *)((int)piVar37 + -0x7008781d);
    bVar78 = piVar37 < (int *)0x7008781d || pcVar66 < pcVar14;
    uVar9 = (int)pcVar66 - (int)pcVar14;
    if (SBORROW4((int)piVar37,0x7008781d) == SBORROW4((int)pcVar66,(int)pcVar14)) {
      uVar12 = (uint)bVar78;
      iVar27 = (uVar9 - 0x160309) - uVar12;
      uVar57 = *puVar61;
      *puVar58 = (uint)(pcVar13 + *puVar58);
      uVar9 = CONCAT31((int3)((uint)iVar27 >> 8),
                       ((char)iVar27 - (char)uVar57) -
                       (uVar9 < 0x160309 || uVar9 - 0x160309 < uVar12)) | 0x24e584c;
      bVar6 = (char)uVar9 + 0x65;
      pbVar63 = (byte *)CONCAT31((int3)(uVar9 >> 8),bVar6);
      uRam01061d1d = uRam01061d1d & (uint)pcVar13;
      puVar61 = (uint *)((int)puVar10 + 3);
      *pbVar63 = *pbVar63 & bVar6;
      bVar78 = CARRY1(*pbVar63,bVar6);
      *pbVar63 = *pbVar63 + bVar6;
      puVar65 = puVar46 + (uint)CARRY1(bVar5,bVar23) + iVar33 + 4;
    }
    else {
      puVar10 = (uint *)((uVar9 + 0xf5f8c189) - (uint)bVar78);
      pbVar72 = (byte *)((uint)pbVar72 | *puVar10);
      bVar78 = 0xac < (byte)puVar10;
      pbVar63 = (byte *)CONCAT31((int3)((uint)puVar10 >> 8),(byte)puVar10 + 0x53);
    }
  }
  uVar18 = (undefined3)((uint)pbVar63 >> 8);
  bVar6 = (char)pbVar63 - bVar78;
  pbVar11 = (byte *)CONCAT31(uVar18,bVar6);
  bVar5 = *pbVar11;
  *pbVar11 = *pbVar11 + bVar6;
  puVar10 = (uint *)((CONCAT31(uVar18,(bVar6 + 0x8d) - CARRY1(bVar5,bVar6)) + -0x73e771d) -
                    (uint)(bVar6 < 0x73 || (byte)(bVar6 + 0x8d) < CARRY1(bVar5,bVar6)));
  bVar30 = bVar30 | *pbVar72;
  pbVar11 = pbVar72 + (int)pcVar28 * 2;
  bVar5 = *pbVar11;
  bVar6 = (byte)puVar10;
  *pbVar11 = *pbVar11 - bVar6;
  if (bVar6 <= bVar5) {
    pbVar72 = (byte *)((uint)pbVar72 | *puVar10);
    puVar10 = (uint *)CONCAT31((int3)((uint)puVar10 >> 8),bVar6 + 0x53);
  }
  puVar70 = (undefined4 *)(puVar65 + 8);
  *(char **)(puVar65 + 4) = pcVar28;
  bVar6 = (byte)puVar10 + 0x13 + *pcVar28 + (0xec < (byte)puVar10);
  bVar5 = *pbVar72;
  *pbVar72 = *pbVar72 + bVar6;
  puVar67 = (uint *)(iVar26 + 0x5f);
  pcVar13 = (char *)((int)puVar61 + *puVar67);
  pcVar66 = pcVar13 + CARRY1(bVar5,bVar6);
  pbVar11 = (byte *)CONCAT22((short)((uint)puVar10 >> 0x10),
                             CONCAT11((char)((uint)puVar10 >> 8) +
                                      *(char *)CONCAT31((int3)((uint)puVar10 >> 8),bVar6) +
                                      (CARRY4((uint)puVar61,*puVar67) ||
                                      CARRY4((uint)pcVar13,(uint)CARRY1(bVar5,bVar6))),bVar6));
  *pbVar11 = *pbVar11 + bVar6;
  bVar5 = *pbVar11;
  *pbVar11 = *pbVar11 + bVar6;
  pbVar11 = pbVar11 + (uint)CARRY1(bVar5,bVar6) + *(int *)pbVar11;
  *pbVar11 = *pbVar11 + (char)pbVar11;
  bVar23 = (byte)pcVar28 & *(byte *)CONCAT31(uVar17,bVar30);
  pbVar68 = (byte *)CONCAT31((int3)((uint)pcVar28 >> 8),bVar23);
  pbVar11 = pbVar11 + ((byte)((uint)pcVar21 >> 8) < *(byte *)puVar58) + 0x36131f1d;
  bVar31 = bVar30 - *pbVar68;
  pbVar63 = (byte *)CONCAT31(uVar17,bVar31);
  uVar75 = *(undefined2 *)(puVar65 + 4);
  *(byte **)pbVar11 = pbVar63 + (uint)(bVar30 < *pbVar68) + *(int *)pbVar11;
  pcVar14 = (char *)((uint)pbVar11 & 0xffffff27);
  *pbVar63 = *pbVar63 | bVar31;
  pcVar13 = pcVar66 + 4;
  out(*(undefined4 *)pcVar66,(short)pbVar68);
  *pcVar14 = *pcVar14 + bVar23;
  *pcVar14 = *pcVar14 + (char)pcVar14;
  pbVar11 = pbVar72 + (int)pcVar13 * 2;
  bVar5 = *pbVar11;
  bVar7 = (byte)pbVar72;
  *pbVar11 = *pbVar11 + bVar7;
  pbVar63 = (byte *)(pcVar14 + (-0x73e771d - (uint)CARRY1(bVar5,bVar7)));
  bVar6 = *pbVar72;
  pbVar11 = pbVar72 + (int)pbVar68 * 2;
  bVar5 = *pbVar11;
  bVar30 = (byte)pbVar63;
  *pbVar11 = *pbVar11 - bVar30;
  cVar15 = (char)((uint)pcVar28 >> 8);
  if ((char)*pbVar11 < '\0') {
    *pbVar63 = *pbVar63 + bVar30;
    puVar70 = (undefined4 *)(puVar65 + 0xc);
  }
  else if (SBORROW1(bVar5,bVar30)) {
    *pbVar63 = *pbVar63 + bVar30;
    bVar5 = *pbVar63;
    *pbVar63 = *pbVar63 + bVar30;
    *pbVar63 = *pbVar63 + bVar30 + CARRY1(bVar5,bVar30);
    bVar5 = *pbVar63;
    *pbVar63 = *pbVar63 + bVar30;
    pbVar63 = (byte *)CONCAT31((int3)((uint)pbVar63 >> 8),(bVar30 + 0x8d) - CARRY1(bVar5,bVar30));
  }
  else {
    *pbVar63 = *pbVar63 + bVar30;
    *pbVar63 = *pbVar63 + bVar30;
    uVar75 = *(undefined2 *)(puVar65 + 8);
    *pbVar63 = *pbVar63 + bVar30;
    *pcVar13 = *pcVar13 + cVar15;
    puVar70 = (undefined4 *)(puVar65 + 0x10);
  }
  uVar18 = (undefined3)((uint)pbVar63 >> 8);
  bVar5 = (char)pbVar63 + 0x13;
  pbVar11 = (byte *)CONCAT31(uVar18,bVar5);
  uVar77 = *(undefined2 *)puVar70;
  *puVar70 = pbVar68;
  *pbVar11 = *pbVar11 & bVar5;
  pcVar14 = (char *)CONCAT31(uVar18,bVar5);
  *pcVar14 = *pcVar14 + bVar5;
  pbVar63 = (byte *)(pcVar14 + (bRam15071819 < bVar7) + 0x4e01061d);
  bVar5 = (byte)pbVar63;
  *pbVar63 = *pbVar63 & bVar5;
  *pbVar63 = *pbVar63 + bVar5;
  *pbVar63 = *pbVar63 + bVar23;
  *pbVar63 = *pbVar63 + bVar5;
  pbVar11 = pbVar72 + (int)pcVar13 * 2;
  bVar5 = *pbVar11;
  *pbVar11 = *pbVar11 + bVar7;
  pbVar63 = pbVar63 + (-0x73e771d - (uint)CARRY1(bVar5,bVar7));
  bVar30 = bVar31 | bVar6 | *pbVar72;
  pbVar11 = pbVar72 + (int)pbVar68 * 2;
  bVar5 = *pbVar11;
  bVar6 = (byte)pbVar63;
  *pbVar11 = *pbVar11 - bVar6;
  puVar61 = (uint *)CONCAT22((short)((uint)pbVar72 >> 0x10),
                             CONCAT11((char)((uint)pbVar72 >> 8) +
                                      *(char *)(CONCAT31(uVar17,bVar30) + 0x6b) + (bVar5 < bVar6),
                                      bVar7));
  *pbVar63 = *pbVar63 & bVar6;
  *pbVar63 = *pbVar63 + bVar6;
  *pbVar63 = *pbVar63 + (char)((uint)pbVar63 >> 8);
  pbVar63 = (byte *)((uint)pbVar63 & 0x140073);
  bVar5 = *pbVar63;
  bVar6 = (byte)pbVar63;
  *pbVar63 = *pbVar63 + bVar6;
  uVar9 = (CONCAT31((int3)((uint)pbVar63 >> 8),(bVar6 + 0x8d) - CARRY1(bVar5,bVar6)) + -0x73e771d) -
          (uint)(bVar6 < 0x73 || (byte)(bVar6 + 0x8d) < CARRY1(bVar5,bVar6));
  bVar30 = bVar30 | (byte)*puVar61;
  iVar26 = CONCAT31(uVar17,bVar30);
  pbVar11 = (byte *)((int)puVar61 + (int)pbVar68 * 2);
  bVar5 = *pbVar11;
  bVar6 = (byte)uVar9;
  *pbVar11 = *pbVar11 - bVar6;
  piVar37 = (int *)(pcVar66 + 5);
  out(*pcVar13,(short)pbVar68);
  pcVar14 = (char *)(CONCAT22((short)((uint)pcVar28 >> 0x10),
                              CONCAT11((cVar15 - *(char *)(iVar26 + 0x41)) - (bVar5 < bVar6),bVar23)
                             ) + -1);
  pbVar11 = (byte *)(uVar9 | *(uint *)(iVar26 + 100));
  bVar6 = (byte)pbVar11;
  *pbVar11 = *pbVar11 + bVar6;
  *pbVar11 = *pbVar11 + bVar6;
  *pbVar11 = *pbVar11 & bVar6;
  bVar5 = *pbVar11;
  *pbVar11 = *pbVar11 + bVar6;
  pcVar13 = (char *)((CONCAT31((int3)((uint)pbVar11 >> 8),(bVar6 + 0x8d) - CARRY1(bVar5,bVar6)) +
                     -0x73e771d) -
                    (uint)(bVar6 < 0x73 || (byte)(bVar6 + 0x8d) < CARRY1(bVar5,bVar6)));
  bVar30 = bVar30 | (byte)*puVar61;
  puVar10 = (uint *)CONCAT31(uVar17,bVar30);
  pbVar11 = (byte *)((int)puVar61 + (int)pcVar14 * 2);
  bVar5 = *pbVar11;
  bVar6 = (byte)pcVar13;
  *pbVar11 = *pbVar11 - bVar6;
  uVar18 = (undefined3)((uint)pcVar13 >> 8);
  if (bVar5 < bVar6) {
    puVar47 = puVar70 + 1;
    puVar70[1] = pcVar14;
    bVar6 = bVar6 + 0x13 + *pcVar14 + (0xec < bVar6);
    pbVar11 = (byte *)CONCAT31(uVar18,bVar6);
    bVar5 = *pbVar11;
    *pbVar11 = *pbVar11 + bVar30;
    *(byte *)puVar61 = ((byte)*puVar61 - (char)pcVar14) - CARRY1(bVar5,bVar30);
    *puVar58 = (uint)(*puVar58 + (int)puVar61);
    puVar58 = (uint *)((int)puVar20 + -2);
    puVar61 = (uint *)((uint)puVar61 | uRam00002054);
    *pbVar11 = *pbVar11 + bVar6;
    pbVar11 = (byte *)CONCAT31(uVar18,bVar6);
    bVar5 = *pbVar11;
    *pbVar11 = *pbVar11 + bVar6;
    iVar26 = (CONCAT31(uVar18,(bVar6 + 0x8d) - CARRY1(bVar5,bVar6)) + -0x73e771d) -
             (uint)(bVar6 < 0x73 || (byte)(bVar6 + 0x8d) < CARRY1(bVar5,bVar6));
    puVar10 = (uint *)CONCAT31(uVar17,bVar30 | (byte)*puVar61);
    pbVar11 = (byte *)((int)puVar61 + (int)pcVar14 * 2);
    bVar5 = *pbVar11;
    bVar6 = (byte)iVar26;
    *pbVar11 = *pbVar11 - bVar6;
    if (bVar5 >= bVar6) {
      uVar9 = (uint)(bVar5 < bVar6);
      bVar78 = CARRY4((uint)pcVar14,*puVar58) || CARRY4((uint)(pcVar14 + *puVar58),uVar9);
      pcVar14 = pcVar14 + *puVar58 + uVar9;
      goto code_r0x00c60b2a;
    }
    bVar78 = 0xec < bVar6;
    pbVar11 = (byte *)CONCAT31((int3)((uint)iVar26 >> 8),bVar6 + 0x13);
    uVar77 = *(undefined2 *)(puVar70 + 2);
    puVar69 = puVar70 + 2;
    puVar70[2] = pcVar14;
    puVar70 = puVar70 + 2;
    if (bVar78 || (byte)(bVar6 + 0x13) == '\0') goto code_r0x00c60af9;
code_r0x00c60b31:
    puVar58 = (uint *)((int)puVar58 + -1);
    puVar61 = (uint *)(CONCAT31((int3)((uint)puVar61 >> 8),(char)puVar61 + (char)*puVar10) |
                      uRam00002054);
    bVar6 = (byte)pbVar11;
    *pbVar11 = *pbVar11 + bVar6;
    bVar5 = *pbVar11;
    *pbVar11 = *pbVar11 + bVar6;
    puVar20 = (uint *)((CONCAT31((int3)((uint)pbVar11 >> 8),(bVar6 + 0x8d) - CARRY1(bVar5,bVar6)) +
                       -0x73e771d) -
                      (uint)(bVar6 < 0x73 || (byte)(bVar6 + 0x8d) < CARRY1(bVar5,bVar6)));
    puVar10 = (uint *)CONCAT31((int3)((uint)puVar10 >> 8),(byte)puVar10 | (byte)*puVar61);
    pbVar11 = (byte *)((int)puVar61 + (int)pcVar14 * 2);
    bVar5 = *pbVar11;
    bVar6 = (byte)puVar20;
    *pbVar11 = *pbVar11 - bVar6;
    uVar17 = (undefined3)((uint)puVar20 >> 8);
    if (bVar6 <= bVar5) {
      puVar61 = (uint *)((uint)puVar61 | *puVar20);
      bVar78 = 0xac < bVar6;
      pbVar11 = (byte *)CONCAT31(uVar17,bVar6 + 0x53);
      goto code_r0x00c60b55;
    }
    bVar78 = 0xec < bVar6;
    pbVar11 = (byte *)CONCAT31(uVar17,bVar6 + 0x13);
    puVar48 = (undefined4 *)((int)puVar69 + 4);
    *(char **)((int)puVar69 + 4) = pcVar14;
    puVar69 = (undefined4 *)((int)puVar69 + 4);
    if (bVar78 || (byte)(bVar6 + 0x13) == '\0') goto code_r0x00c60b55;
code_r0x00c60b8d:
    *puVar48 = pcVar14;
    bVar5 = in((short)pcVar14);
    *(byte *)puVar58 = bVar5;
    uVar9 = *puVar10;
    *(uint *)((int)puVar58 + 1) = *(uint *)((int)puVar58 + 1) | (uint)puVar10;
    pbVar11 = (byte *)(((uint)pbVar11 & uVar9) + 0xfeecb1e4);
    puVar70 = puVar48 + 2;
    puVar69 = puVar48 + 2;
    puVar49 = puVar48 + 2;
    puVar61 = (uint *)((uint)puVar61 | uRam00002054);
    bVar5 = *pbVar11;
    bVar6 = (byte)pbVar11;
    *pbVar11 = *pbVar11 + bVar6;
    uVar17 = (undefined3)((uint)pbVar11 >> 8);
    bVar6 = (bVar6 - *pbVar11) - CARRY1(bVar5,bVar6);
    pbVar11 = (byte *)CONCAT31(uVar17,bVar6);
    bVar5 = *pbVar11;
    *pbVar11 = *pbVar11 + bVar6;
    iVar26 = (CONCAT31(uVar17,(bVar6 + 0x8d) - CARRY1(bVar5,bVar6)) + -0x73e771d) -
             (uint)(bVar6 < 0x73 || (byte)(bVar6 + 0x8d) < CARRY1(bVar5,bVar6));
    puVar10 = (uint *)CONCAT31((int3)((uint)puVar10 >> 8),(byte)puVar10 | (byte)*puVar61);
    pbVar11 = (byte *)((int)puVar61 + (int)pcVar14 * 2);
    bVar5 = (byte)iVar26;
    bVar78 = *pbVar11 < bVar5;
    *pbVar11 = *pbVar11 - bVar5;
    uVar17 = (undefined3)((uint)iVar26 >> 8);
    if (!bVar78 && *pbVar11 != 0) {
      uVar9 = *puVar58;
      bVar6 = bVar5 - (byte)*puVar58;
      puVar58 = (uint *)((int)puVar58 + -1);
      puVar61 = (uint *)((uint)puVar61 | uRam00002054);
      pbVar63 = (byte *)(CONCAT31(uVar17,bVar6 - bVar78) + 0x1f011341 +
                         (uint)(bVar5 < (byte)uVar9 || bVar6 < bVar78) & 0xffffff00);
      goto code_r0x00c60bc6;
    }
    if (bVar78) {
      puVar20 = (uint *)(iVar26 + -0xa073e78);
      puVar61 = (uint *)((uint)puVar61 | *puVar20);
      pbVar63 = (byte *)CONCAT31((int3)((uint)puVar20 >> 8),(char)puVar20 + 'S');
      goto code_r0x00c60bd6;
    }
    bVar78 = bVar5 < 0x73;
    pbVar63 = (byte *)CONCAT31(uVar17,bVar5 + 0x8d);
  }
  else {
    *(undefined2 *)(puVar70 + -1) = uVar75;
    *(char **)(pcVar66 + 0x17) = (char *)(*(int *)(pcVar66 + 0x17) + (int)puVar10);
    pbVar11 = (byte *)CONCAT31(uVar18,bVar6 + *pcVar13);
    *pbVar11 = *pbVar11 | bVar7;
    bVar78 = CARRY4((uint)pbVar11,*puVar10);
    pbVar11 = pbVar11 + *puVar10;
code_r0x00c60af9:
    uVar57 = (int)(pbVar11 + -0x15071819) - (int)(uint)bVar78;
    uVar9 = (uint)(pbVar11 < (byte *)0x15071819 || pbVar11 + -0x15071819 < (byte *)(uint)bVar78);
    uVar12 = uVar57 + 0x4e01061d;
    iVar26 = uVar12 + uVar9;
    uVar17 = (undefined3)((uint)iVar26 >> 8);
    bVar6 = (char)iVar26 + *pcVar14 + (0xb1fef9e2 < uVar57 || CARRY4(uVar12,uVar9));
    pbVar11 = (byte *)CONCAT31(uVar17,bVar6);
    bVar5 = *pbVar11;
    bVar30 = (byte)puVar10;
    *pbVar11 = *pbVar11 + bVar30;
    *(byte *)puVar61 = ((byte)*puVar61 - (char)pcVar14) - CARRY1(bVar5,bVar30);
    *puVar58 = (uint)(*puVar58 + (int)puVar61);
    puVar58 = (uint *)((int)puVar58 + -1);
    puVar61 = (uint *)((uint)puVar61 | uRam00002054);
    *pbVar11 = *pbVar11 + bVar6;
    *pbVar11 = *pbVar11 & bVar6;
    bVar5 = *pbVar11;
    *pbVar11 = *pbVar11 + bVar6;
    pcVar13 = (char *)((CONCAT31(uVar17,(bVar6 + 0x8d) - CARRY1(bVar5,bVar6)) + -0x73e771d) -
                      (uint)(bVar6 < 0x73 || (byte)(bVar6 + 0x8d) < CARRY1(bVar5,bVar6)));
    puVar10 = (uint *)CONCAT31((int3)((uint)puVar10 >> 8),bVar30 | (byte)*puVar61);
    pbVar11 = (byte *)((int)puVar61 + (int)pcVar14 * 2);
    bVar5 = *pbVar11;
    bVar6 = (byte)pcVar13;
    *pbVar11 = *pbVar11 - bVar6;
    uVar17 = (undefined3)((uint)pcVar13 >> 8);
    if (bVar5 < bVar6) {
      bVar78 = 0xec < bVar6;
      iVar26 = CONCAT31(uVar17,bVar6 + 0x13);
      puVar47 = (undefined4 *)((int)puVar70 + 8);
code_r0x00c60b2a:
      puVar69 = (undefined4 *)((int)puVar47 + -4);
      *(char **)((int)puVar47 + -4) = pcVar14;
      pbVar11 = (byte *)CONCAT31((int3)((uint)iVar26 >> 8),(char)iVar26 + *pcVar14 + bVar78);
      bVar5 = *pbVar11;
      *pbVar11 = *pbVar11 + (byte)puVar10;
      *(char *)piVar37 = ((char)*piVar37 - (char)pcVar14) - CARRY1(bVar5,(byte)puVar10);
      goto code_r0x00c60b31;
    }
    *(undefined2 *)((int)puVar70 + -4) = uVar75;
    *(char **)(pcVar66 + 0x17) = (char *)(*(int *)(pcVar66 + 0x17) + (int)puVar10);
    pbVar11 = (byte *)CONCAT31(uVar17,bVar6 + *pcVar13);
    bVar78 = false;
    *pbVar11 = *pbVar11 | (byte)puVar61;
    puVar69 = (undefined4 *)((int)puVar70 + -8);
    *(undefined2 *)((int)puVar70 + -8) = uVar77;
code_r0x00c60b55:
    uVar57 = (int)(pbVar11 + -0x15071819) - (int)(uint)bVar78;
    uVar9 = (uint)(pbVar11 < (byte *)0x15071819 || pbVar11 + -0x15071819 < (byte *)(uint)bVar78);
    uVar12 = uVar57 + 0x4e01061d;
    iVar26 = uVar12 + uVar9;
    cVar15 = (char)iVar26 + *pcVar14 + (0xb1fef9e2 < uVar57 || CARRY4(uVar12,uVar9));
    pbVar63 = (byte *)CONCAT31((int3)((uint)iVar26 >> 8),cVar15);
    bVar5 = *pbVar63;
    bVar6 = (byte)puVar10;
    *pbVar63 = *pbVar63 + bVar6;
    *(char *)piVar37 = ((char)*piVar37 - (char)pcVar14) - CARRY1(bVar5,bVar6);
    puVar58 = (uint *)((int)puVar58 + -1);
    puVar61 = (uint *)(CONCAT31((int3)((uint)puVar61 >> 8),(char)puVar61 + (char)*puVar10) |
                      uRam00002054);
    *pbVar63 = *pbVar63 + cVar15;
    pbVar63 = pbVar63 + *(int *)pbVar63;
    *pbVar63 = *pbVar63 + (char)pbVar63;
    pbVar11 = pbVar63 + 0x24007356;
    *pbVar11 = *pbVar11 + (char)pbVar11;
    pbVar11 = (byte *)((int)puVar61 + (int)piVar37 * 2);
    bVar5 = *pbVar11;
    *pbVar11 = *pbVar11 + (byte)puVar61;
    pbVar63 = pbVar63 + (0x1cc1fc39 - (uint)CARRY1(bVar5,(byte)puVar61));
    puVar10 = (uint *)CONCAT31((int3)((uint)puVar10 >> 8),bVar6 | (byte)*puVar61);
    pbVar11 = (byte *)((int)puVar61 + (int)pcVar14 * 2);
    bVar5 = *pbVar11;
    bVar6 = (byte)pbVar63;
    *pbVar11 = *pbVar11 - bVar6;
    if (bVar5 < bVar6) {
      puVar48 = (undefined4 *)((int)puVar69 + 4);
      pbVar11 = (byte *)CONCAT31((int3)((uint)pbVar63 >> 8),bVar6 + 0x13);
      goto code_r0x00c60b8d;
    }
    puVar49 = (undefined4 *)((int)puVar69 + -4);
    *(undefined4 **)((int)puVar69 + -4) = puVar69;
    *pbVar63 = *pbVar63 & bVar6;
    *(char *)((int)pbVar63 * 2) = *(char *)((int)pbVar63 * 2) + (char)((uint)pbVar63 >> 8);
code_r0x00c60bc6:
    bVar5 = *pbVar63;
    bVar6 = (byte)pbVar63;
    *pbVar63 = *pbVar63 + bVar6;
    pbVar63 = (byte *)((CONCAT31((int3)((uint)pbVar63 >> 8),(bVar6 + 0x8d) - CARRY1(bVar5,bVar6)) +
                       -0x73e771d) -
                      (uint)(bVar6 < 0x73 || (byte)(bVar6 + 0x8d) < CARRY1(bVar5,bVar6)));
    bVar30 = (byte)puVar10 | (byte)*puVar61;
    puVar10 = (uint *)CONCAT31((int3)((uint)puVar10 >> 8),bVar30);
    pbVar11 = (byte *)((int)puVar61 + (int)pcVar14 * 2);
    bVar5 = *pbVar11;
    bVar6 = (byte)pbVar63;
    *pbVar11 = *pbVar11 - bVar6;
    puVar69 = puVar49;
    if (bVar5 < bVar6) {
code_r0x00c60bd6:
      puVar50 = (undefined2 *)((int)puVar69 + 8);
      *(char **)((int)puVar69 + 4) = pcVar14;
      puVar67 = (uint *)((int)puVar58 + 1);
      bVar5 = in((short)pcVar14);
      *(byte *)puVar58 = bVar5;
      uVar57 = CONCAT31((int3)((uint)pbVar63 >> 8),(char)pbVar63 + '\x13') & *puVar10;
      *puVar67 = *puVar67 | (uint)puVar10;
      puVar58 = puVar58 + 3;
      uVar12 = (uint)(uVar57 < 0x2164e1c);
      puVar20 = (uint *)*puVar58;
      uVar9 = *puVar58;
      *puVar58 = (uVar9 - (int)puVar10) - uVar12;
      pbVar11 = (byte *)((uVar57 + 0xfde99190) -
                        (uint)(puVar20 < puVar10 || uVar9 - (int)puVar10 < uVar12));
      bVar5 = *pbVar11;
      bVar6 = (byte)pbVar11;
      *pbVar11 = *pbVar11 + bVar6;
      uVar17 = (undefined3)((uint)pbVar11 >> 8);
      bVar6 = (bVar6 - *pbVar11) - CARRY1(bVar5,bVar6);
      pbVar11 = (byte *)CONCAT31(uVar17,bVar6);
      bVar5 = *pbVar11;
      *pbVar11 = *pbVar11 + bVar6;
      pbVar63 = (byte *)((CONCAT31(uVar17,(bVar6 + 0x8d) - CARRY1(bVar5,bVar6)) + -0x73e771d) -
                        (uint)(bVar6 < 0x73 || (byte)(bVar6 + 0x8d) < CARRY1(bVar5,bVar6)));
      puVar10 = (uint *)CONCAT31((int3)((uint)puVar10 >> 8),(byte)puVar10 | (byte)*puVar61);
      pbVar11 = (byte *)((int)puVar61 + (int)pcVar14 * 2);
      bVar78 = *pbVar11 < (byte)pbVar63;
      *pbVar11 = *pbVar11 - (byte)pbVar63;
      puVar70 = (undefined4 *)((int)puVar69 + 8);
      puVar58 = puVar67;
      if (bVar78 || *pbVar11 == 0) {
        if (!bVar78) goto code_r0x00c60c60;
        puVar20 = (uint *)(pbVar63 + (-0xa073e77 - (uint)bVar78));
        puVar61 = (uint *)((uint)puVar61 | *puVar20);
        bVar78 = 0xac < (byte)puVar20;
        pbVar63 = (byte *)CONCAT31((int3)((uint)puVar20 >> 8),(byte)puVar20 + 0x53);
        puVar70 = (undefined4 *)((int)puVar69 + 8);
      }
    }
    else {
      puVar70 = (undefined4 *)((int)puVar49 + -4);
      *(undefined4 **)((int)puVar49 + -4) = puVar49;
      *pbVar63 = *pbVar63 & bVar6;
      *(byte *)puVar58 = (byte)*puVar58 + bVar30;
      bVar78 = CARRY1(*pbVar63,bVar6);
      *pbVar63 = *pbVar63 + bVar6;
    }
  }
  bVar5 = (byte)pbVar63 - (byte)*puVar58;
  puVar69 = (undefined4 *)
            (CONCAT31((int3)((uint)pbVar63 >> 8),bVar5 - bVar78) + 0x19021641 +
            (uint)((byte)pbVar63 < (byte)*puVar58 || bVar5 < bVar78));
  pbVar68 = (byte *)((int)puVar58 + -1);
  puVar61 = (uint *)((uint)puVar61 | uRam00002054);
  uVar2 = LocalDescriptorTableRegister();
  *puVar69 = uVar2;
  pbVar11 = (byte *)((int)puVar61 + (int)piVar37 * 2);
  bVar5 = *pbVar11;
  bVar31 = (byte)puVar61;
  *pbVar11 = *pbVar11 + bVar31;
  pcVar13 = (char *)((int)puVar69 + (-0x73e771d - (uint)CARRY1(bVar5,bVar31)));
  uVar17 = (undefined3)((uint)puVar10 >> 8);
  bVar30 = (byte)puVar10 | (byte)*puVar61;
  pbVar11 = (byte *)((int)puVar61 + (int)pcVar14 * 2);
  bVar5 = *pbVar11;
  bVar6 = (byte)pcVar13;
  *pbVar11 = *pbVar11 - bVar6;
  *(uint *)(pcVar66 + 0x45532005) =
       (*(int *)(pcVar66 + 0x45532005) - CONCAT31(uVar17,bVar30)) - (uint)(bVar5 < bVar6);
  *pbVar68 = *pbVar68 + bVar30;
  *pcVar13 = *pcVar13 + bVar6;
  pbVar11 = (byte *)((int)puVar61 + (int)piVar37 * 2);
  bVar5 = *pbVar11;
  *pbVar11 = *pbVar11 + bVar31;
  pcVar13 = pcVar13 + (-0x73e771d - (uint)CARRY1(bVar5,bVar31));
  bVar30 = bVar30 | (byte)*puVar61;
  piVar22 = (int *)CONCAT31(uVar17,bVar30);
  pbVar11 = (byte *)((int)puVar61 + (int)pcVar14 * 2);
  bVar5 = *pbVar11;
  *pbVar11 = *pbVar11 - (byte)pcVar13;
  *piVar22 = (*piVar22 - (int)pcVar13) - (uint)(bVar5 < (byte)pcVar13);
  uVar2 = LocalDescriptorTableRegister();
  *(undefined4 *)pcVar13 = uVar2;
  pbVar11 = (byte *)((int)puVar61 + (int)piVar37 * 2);
  bVar5 = *pbVar11;
  *pbVar11 = *pbVar11 + bVar31;
  pbVar63 = (byte *)(pcVar13 + (-0x73e771d - (uint)CARRY1(bVar5,bVar31)));
  uVar9 = *puVar61;
  pbVar11 = (byte *)((int)puVar61 + (int)pcVar14 * 2);
  bVar6 = (byte)pbVar63;
  *pbVar11 = *pbVar11 - bVar6;
  puVar67 = (uint *)((int)puVar58 + 3);
  uVar2 = in((short)pcVar14);
  *(undefined4 *)pbVar68 = uVar2;
  *pbVar60 = *pbVar60 | bVar6;
  *(int *)pbVar63 = *(int *)pbVar63 - (int)pbVar63;
  bVar5 = *pbVar63;
  *pbVar63 = *pbVar63 + bVar6;
  pbVar63 = (byte *)((CONCAT31((int3)((uint)pbVar63 >> 8),(bVar6 + 0x8d) - CARRY1(bVar5,bVar6)) +
                     -0x73e771d) -
                    (uint)(bVar6 < 0x73 || (byte)(bVar6 + 0x8d) < CARRY1(bVar5,bVar6)));
  puVar10 = (uint *)CONCAT31(uVar17,bVar30 | (byte)uVar9 | (byte)*puVar61);
  pbVar11 = (byte *)((int)puVar61 + (int)pcVar14 * 2);
  bVar78 = *pbVar11 < (byte)pbVar63;
  *pbVar11 = *pbVar11 - (byte)pbVar63;
  puVar50 = (undefined2 *)puVar70;
code_r0x00c60c60:
  puVar10[0x16] = (puVar10[0x16] - (int)pbVar63) - (uint)bVar78;
  *(int **)(puVar50 + -2) = piVar37;
  *(uint **)(puVar50 + -4) = puVar61;
  puVar58 = (uint *)(pcVar14 + -1);
  pcVar13 = (char *)((uint)pbVar63 | *(uint *)((int)puVar10 + 0x4b) | *(uint *)((int)puVar10 + 0x65)
                    );
  bVar5 = (byte)pcVar13;
  *pcVar13 = *pcVar13 + bVar5;
  *pcVar13 = *pcVar13 + (char)(char *)((int)puVar10 + 1);
  *pcVar13 = *pcVar13 + bVar5;
  cVar24 = (char)puVar58;
  *(byte *)puVar58 = (byte)*puVar58 + cVar24;
  uVar57 = (uint)((int)puVar10 + 1) | *puVar61;
  pcVar13 = pcVar13 + (-(uint)(bVar5 < 0x1d) - iRam0000006b);
  cVar25 = (char)((uint)pcVar13 >> 8);
  cRam12000064 = cRam12000064 + cVar25;
  bVar5 = (byte)pcVar13;
  *pcVar13 = *pcVar13 + bVar5;
  bVar6 = (byte)((uint)puVar58 >> 8);
  *(byte *)piVar37 = (char)*piVar37 + bVar6;
  *(byte *)puVar67 = (byte)*puVar67 + cVar24;
  uVar9 = *puVar58;
  bVar29 = 9 < (bVar5 & 0xf) | bVar29;
  uVar12 = CONCAT31((int3)((uint)pcVar13 >> 8),bVar5 + bVar29 * '\x06') & 0xffffff0f;
  cVar15 = (char)uVar12;
  uVar17 = (undefined3)(CONCAT22((short)(uVar12 >> 0x10),CONCAT11(cVar25 + bVar29,cVar15)) >> 8);
  bVar30 = (cVar15 + -5) - bVar29;
  pcVar13 = (char *)CONCAT31(uVar17,bVar30);
  bVar5 = (byte)(uVar57 >> 8);
  *(byte *)puVar58 = (byte)*puVar58 | bVar5;
  sysret();
  bVar31 = (byte)uVar57;
  *(byte *)piVar37 = (char)*piVar37 + bVar31;
  *pcVar13 = *pcVar13 + bVar30;
  *(byte *)piVar37 = (char)*piVar37 + bVar6;
  uVar75 = *puVar50;
  *(byte *)puVar67 = (byte)*puVar67 + cVar24;
  pbVar63 = (byte *)((uint)puVar61 | uVar9 | *puVar58);
  piVar22 = (int *)CONCAT22((short)((uint)puVar58 >> 0x10),CONCAT11(bVar6 & *pbVar63,cVar24));
  uVar77 = puVar50[2];
  *piVar22 = (int)(pbVar63 + *piVar22);
  puVar50[2] = uVar75;
  *piVar37 = (int)(pbVar60 + *piVar37);
  *(char *)((int)pcVar13 * 2) = *(char *)((int)pcVar13 * 2) + bVar5;
  *pcVar13 = *pcVar13 + bVar30;
  bVar5 = *pbVar63;
  bVar6 = *pbVar63;
  *puVar50 = uVar77;
  puVar58 = (uint *)((int)piVar22 +
                    (uint)(CARRY1(bVar30,bVar5) || CARRY1(bVar30 + bVar6,bVar30 < 9)) + *puVar67);
  pcVar13 = (char *)(CONCAT31(uVar17,bVar30 + bVar6 + (bVar30 < 9)) & 0xffffff0a);
  pbRam12091c1c = pbVar63 + (int)pbRam12091c1c;
  *pbVar63 = *pbVar63 - bVar31;
  bVar6 = *pbVar63;
  uVar17 = (undefined3)(uVar57 >> 8);
  pbVar11 = pbVar63 + (int)puVar58 * 2;
  bVar5 = *pbVar11;
  bVar30 = (byte)pcVar13;
  *pbVar11 = *pbVar11 - bVar30;
  puVar10 = (uint *)(pcVar66 + 6);
  out((char)*piVar37,(short)puVar58);
  cVar15 = ((bVar31 | bVar6) - *pcVar13) - (bVar5 < bVar30);
  uVar75 = puVar50[4];
  *(byte *)puVar67 = (byte)*puVar67 + (char)puVar58;
  pbVar63 = (byte *)((uint)pbVar63 | *puVar58);
  pbVar11 = (byte *)CONCAT22((short)((uint)puVar58 >> 0x10),
                             CONCAT11((byte)((uint)puVar58 >> 8) & *pbVar63,(char)puVar58));
  *(byte **)pbVar11 = pbVar63 + *(int *)pbVar11;
  puVar50[6] = uVar75;
  *puVar10 = (uint)(pbVar60 + *puVar10);
  *pcVar13 = *pcVar13 + bVar30;
  *pbVar11 = *pbVar11 + cVar15;
  *pcVar13 = *pcVar13 + bVar30;
  bVar5 = *pbVar11;
  bVar6 = (byte)((uint)pcVar13 >> 8);
  *pbVar11 = *pbVar11 + bVar6;
  *(undefined1 **)pbVar11 =
       (undefined1 *)((int)puVar50 + (uint)CARRY1(bVar5,bVar6) + *(int *)pbVar11 + 0xc);
  puVar58 = (uint *)((uint)pbVar11 ^ *puVar67);
  *puVar58 = (uint)(pbVar63 + *puVar58);
  puVar50[4] = uVar75;
  *puVar10 = (uint)(pbVar60 + *puVar10);
  *(char *)((int)pcVar13 * 2) = *(char *)((int)pcVar13 * 2) + cVar15;
  *pcVar13 = *pcVar13 + bVar30;
  bVar5 = cVar15 + (byte)*puVar67;
  pcVar14 = (char *)CONCAT31(uVar17,bVar5);
  pbVar11 = (byte *)((uint)pcVar13 | 0x1171c18);
  if (-1 < (int)pbVar11) {
    pbVar11 = (byte *)((uint)pbVar11 & 0xffffff22);
  }
  bVar30 = (byte)pbVar11;
  *pbVar11 = *pbVar11 | bVar30;
  bVar6 = in((short)puVar58);
  *(byte *)puVar67 = bVar6;
  *pbVar11 = *pbVar11 + bVar30;
  *pbVar11 = *pbVar11 + bVar30;
  bVar6 = *pbVar11;
  *pbVar11 = *pbVar11 + bVar30;
  puVar50[2] = in_CS;
  uVar77 = puVar50[2];
  *(uint *)((int)puVar67 + 2) = *(uint *)((int)puVar67 + 2) | (uint)((int)puVar67 + 1);
  bVar30 = (bVar30 - CARRY1(bVar6,bVar30)) + 0xab;
  pbVar11 = (byte *)CONCAT31((int3)((uint)pbVar11 >> 8),bVar30);
  *pbVar11 = *pbVar11 | bVar30;
  puVar20 = (uint *)((int)puVar67 + 2);
  bVar6 = in((short)puVar58);
  *(byte *)((int)puVar67 + 1) = bVar6;
  *pbVar11 = *pbVar11 + bVar30;
  bVar6 = *pbVar11;
  *pbVar11 = *pbVar11 + bVar30;
  pbVar11 = pbVar11 + (uint)CARRY1(bVar6,bVar30) + *(int *)pbVar11;
  *pbVar11 = *pbVar11 + (char)pbVar11;
  uRam353f0804 = uRam353f0804 ^ (uint)puVar20;
  *(char **)pbVar63 = pcVar14 + *(int *)pbVar63;
  iVar26 = ((uint)pbVar11 ^ 0x1f1f1b22) + 0x65020209;
  cRam36000000 = cRam36000000 + (char)pbVar63;
  pbVar11 = (byte *)(CONCAT31((int3)((uint)iVar26 >> 8),(char)iVar26 + -0x27) | 0x12041711);
  puVar50[2] = uVar77;
  bVar6 = *pbVar11;
  uVar9 = *puVar58;
  *puVar58 = (uint)((int)puVar50 + *puVar58 + 4);
  pbVar63 = (byte *)((CONCAT22((short)((uint)pbVar63 >> 0x10),
                               CONCAT11((byte)((uint)pbVar63 >> 8) ^ bVar6,(char)pbVar63)) -
                     *puVar20) - (uint)CARRY4(uVar9,(uint)(puVar50 + 2)));
  pcVar13 = (char *)(((uint)(pbVar11 + -0x9070219) ^ 0x36) + 0x65020209);
  bVar6 = (byte)pcVar13;
  *pcVar13 = *pcVar13 + bVar6;
  *pbVar63 = *pbVar63 + (char)pbVar63;
  *pcVar13 = *pcVar13 + bVar6;
  cVar25 = (char)((uint)puVar58 >> 8);
  *(char *)puVar10 = (char)*puVar10 + cVar25;
  bVar29 = 9 < (bVar6 & 0xf) | bVar29;
  bVar30 = bVar6 + bVar29 * '\x06' & 0xf;
  bVar6 = 9 < bVar30 | bVar29;
  uVar9 = CONCAT31((int3)((uint)pcVar13 >> 8),bVar30 + bVar6 * '\x06') & 0xffff000f;
  cVar15 = (char)uVar9;
  puVar50[2] = uVar77;
  *puVar50 = uVar77;
  uVar77 = *puVar50;
  *puVar50 = uVar77;
  pbVar63[0x1f1b2222] = pbVar63[0x1f1b2222] + (char)pbVar63;
  pcVar13 = (char *)((CONCAT31((int3)(CONCAT22((short)(uVar9 >> 0x10),
                                               CONCAT11((char)((uint)pcVar13 >> 8) + bVar29 + bVar6,
                                                        cVar15)) >> 8),cVar15 + '\x13') ^ 0x60c1d22)
                    + 0x65020209);
  cVar15 = (char)puVar58;
  *pcVar14 = *pcVar14 + cVar15;
  *pcVar13 = *pcVar13 + (char)pcVar13;
  *(char *)puVar10 = (char)*puVar10 + cVar25;
  *pbVar63 = *pbVar63 ^ (byte)((uint)pbVar63 >> 8);
  piVar37 = (int *)CONCAT31(uVar17,bVar5 | *pbVar63);
  uVar9 = (uint)pcVar13 | 8;
  pbVar63 = pbVar63 + (-(uint)(puVar50 + 2 < (undefined1 *)*puVar58) - *puVar20);
  pcVar13 = (char *)(uVar9 + 0x65020209);
  *pcVar13 = *pcVar13 + (char)pcVar13;
  *pbVar63 = *pbVar63 + cVar15;
  *pcVar13 = *pcVar13 + (char)pcVar13;
  *(char *)puVar10 = (char)*puVar10 + cVar25;
  *puVar10 = (*puVar10 - (int)puVar20) - (uint)(pbVar63 < pbRam180b1001);
  puVar58 = (uint *)CONCAT31((int3)((uint)pbVar63 >> 8),(byte)pbVar63 & *pbVar63);
  pcVar13 = (char *)(uVar9 + 0xca040412);
  *(byte *)puVar20 = *(byte *)puVar20 + cVar15;
  *pcVar13 = *pcVar13 + (char)pcVar13;
  *(char *)puVar10 = (char)*puVar10 + cVar25;
  iVar26 = (int)piVar37 - *piVar37;
  bVar30 = (byte)iVar26;
  pbVar63 = (byte *)CONCAT22((short)((uint)iVar26 >> 0x10),
                             CONCAT11((char)((uint)iVar26 >> 8) + (char)*puVar58,bVar30));
  *puVar58 = *puVar58 & (uint)puVar58;
  pbVar68 = (byte *)((int)puVar58 + (-(uint)(pcVar13 < (char *)0x22291f0f) - *puVar20));
  puVar58 = (uint *)(uVar9 + 0xcdce70c);
  *(char *)((int)puVar58 * 2) = *(char *)((int)puVar58 * 2) + cVar15;
  *(char *)puVar58 = *(char *)puVar58 + (char)puVar58;
  iVar26 = CONCAT31((int3)(((uint)puVar58 & *puVar58) >> 8),
                    (char)((uint)puVar58 & *puVar58) + '\x1e');
  iVar33 = iVar26 + 0x4a1d2429;
  bVar29 = (byte)iVar33;
  bVar6 = 9 < (bVar29 & 0xf) | bVar6;
  bVar29 = bVar29 + bVar6 * -6;
  pbVar11 = (byte *)(CONCAT31((int3)((uint)iVar33 >> 8),
                              bVar29 + (0x9f < bVar29 |
                                       0xd4fdfdf6 < iVar26 + 0x1f1b2220U | bVar6 * (bVar29 < 6)) *
                                       -0x60) & 0xffffff41);
  bVar5 = (byte)pbVar11;
  *pbVar11 = *pbVar11 + bVar5;
  bVar29 = *pbVar11;
  *pbVar11 = *pbVar11 + bVar5;
  pbVar11 = pbVar11 + (uint)CARRY1(bVar29,bVar5) + *(int *)pbVar11;
  *pbVar11 = *pbVar11 + (char)pbVar11;
  bVar23 = (byte)((uint)pbVar68 >> 8);
  *pbVar68 = *pbVar68 & bVar23;
  bVar29 = (char)pbVar11 + 0xe;
  uVar51 = (uint)(puVar50 + 0xc) | *puVar20;
  bVar6 = 9 < (bVar29 & 0xf) | bVar6;
  bVar29 = bVar29 + bVar6 * '\x06';
  *pbVar63 = *pbVar63 | bVar30;
  pcVar13 = (char *)(CONCAT31((int3)((uint)pbVar11 >> 8),
                              bVar29 + (0x90 < (bVar29 & 0xf0) | bVar6 * (0xf9 < bVar29)) * '`') +
                    -0x1d150c1f);
  *(undefined2 *)(uVar51 - 4) = uVar75;
  uVar9 = *puVar10;
  *puVar10 = (uint)(pbVar60 + *puVar10);
  bVar29 = (byte)pcVar13;
  *pcVar13 = *pcVar13 + bVar29 + CARRY4(uVar9,(uint)pbVar60);
  *pcVar13 = *pcVar13 + bVar29;
  bVar6 = 9 < (bVar29 & 0xf) | bVar6;
  uVar9 = CONCAT31((int3)((uint)pcVar13 >> 8),bVar29 + bVar6 * -6) & 0xffffff0f;
  uVar9 = CONCAT22((short)(uVar9 >> 0x10),CONCAT11((char)((uint)pcVar13 >> 8) - bVar6,(char)uVar9))
          + 0x1d223e0b + (uint)bVar6;
  pcVar13 = (char *)(uVar9 | 6);
  *(undefined2 *)(uVar51 - 8) = uVar77;
  *(byte *)puVar20 = *(byte *)puVar20 + (char)(uVar9 >> 8);
  *pcVar13 = *pcVar13 + (char)pcVar13;
  *(char *)((int)pcVar13 * 2) = *(char *)((int)pcVar13 * 2) + bVar30;
  *pcVar13 = *pcVar13 + (char)pcVar13;
  pbVar60 = (byte *)(pcVar13 + 0x19111712);
  iVar26 = *(int *)(uVar51 - 8);
  piVar37 = (int *)(iVar26 + (int)pbVar63 * 2);
  *piVar37 = (int)(pbVar68 + *piVar37);
  bVar5 = (byte)pbVar60;
  *pbVar60 = *pbVar60 | bVar5;
  pbVar11 = (byte *)((int)puVar67 + 3);
  bVar29 = in((short)iVar26);
  *(byte *)puVar20 = bVar29;
  *pbVar60 = *pbVar60 + bVar5;
  bVar29 = *pbVar60;
  *pbVar60 = *pbVar60 + bVar5;
  *(uint *)pbVar60 = (*(int *)pbVar60 - (int)pbVar60) - (uint)CARRY1(bVar29,bVar5);
  *pbVar60 = *pbVar60 + bVar5;
  *pbVar11 = *pbVar11 ^ (byte)((uint)pbVar60 >> 8);
  *pbVar63 = *pbVar63 | bVar30;
  puVar58 = (uint *)(pcVar13 + -0x403f50d);
  *(undefined2 *)(uVar51 - 8) = uVar75;
  *puVar10 = (uint)(pbVar11 + *puVar10);
  bVar31 = (byte)pbVar68 & DAT_0016060c;
  bVar5 = (byte)puVar58;
  *(byte *)puVar58 = (byte)*puVar58 + bVar5;
  *puVar58 = *puVar58 | (uint)puVar58;
  uVar9 = *puVar58;
  *(byte *)puVar58 = (byte)*puVar58 + bVar5;
  cVar25 = ((char)iVar26 - (byte)*puVar58) - CARRY1((byte)uVar9,bVar5);
  puVar20 = (uint *)CONCAT31((int3)((uint)iVar26 >> 8),cVar25);
  *(byte *)puVar58 = (byte)*puVar58 | bVar5;
  *(byte *)puVar58 = (byte)*puVar58 | bVar5;
  puVar67 = puVar67 + 1;
  bVar29 = in((short)puVar20);
  *pbVar11 = bVar29;
  *(byte *)puVar58 = (byte)*puVar58 + bVar5;
  *pbVar63 = *pbVar63 + bVar31;
  *(byte *)puVar58 = (byte)*puVar58 + bVar5;
  *(byte *)puVar20 = (byte)*puVar20 + bVar23;
  puVar52 = (undefined2 *)(uVar51 - 8 & *puVar20);
  uVar9 = CONCAT31((int3)((uint)(pcVar13 + -0x419fb19) >> 8),
                   (((char)(pcVar13 + -0x419fb19) + -0x1d) - (puVar58 < &DAT_0016060c) ^ 0x23U) +
                   0x15);
  *puVar67 = *puVar67 + uVar9;
  uVar77 = *puVar52;
  pcVar13 = (char *)(uVar9 ^ 0x16161722);
  uVar62 = CONCAT31((int3)((uint)pbVar68 >> 8),bVar31) | *puVar20;
  *pcVar13 = *pcVar13 + (char)pcVar13;
  pcVar14 = pcVar13 + 0x1000000;
  pcRam03000000 = pcVar14 + (uint)((char *)0xfeffffff < pcVar13) + (int)pcRam03000000;
  *pcVar14 = *pcVar14 + (char)pcVar14;
  *pbVar63 = *pbVar63 + cVar25;
  uVar17 = (undefined3)((uint)pcVar14 >> 8);
  bVar5 = (char)pcVar14 + 0x65;
  pbVar11 = (byte *)CONCAT31(uVar17,bVar5);
  *(byte *)puVar20 = (byte)*puVar20 + bVar30;
  *pbVar11 = *pbVar11 + bVar5;
  *pbVar63 = *pbVar63 + bVar5;
  iVar33 = CONCAT31((int3)(uVar62 >> 8),(byte)uVar62 | bRam0116061d);
  *(int *)(pbVar11 + 0x3d) = *(int *)(pbVar11 + 0x3d) + iVar33;
  bVar29 = *pbVar11;
  *pbVar11 = *pbVar11 + bVar5;
  bVar5 = bVar5 + *pbVar11 + CARRY1(bVar29,bVar5);
  puVar58 = (uint *)CONCAT31(uVar17,bVar5);
  *(byte *)puVar58 = (char)*puVar58 + bVar5;
  cVar15 = bVar30 - (byte)*puVar20;
  uVar59 = CONCAT31((int3)((uint)pbVar63 >> 8),cVar15);
  uVar75 = puVar52[4];
  uVar57 = (uint)(bVar30 < (byte)*puVar20);
  uVar12 = *puVar58;
  uVar9 = *puVar58;
  *puVar58 = uVar9 + uVar59 + uVar57;
  bVar6 = 9 < (bVar5 & 0xf) | bVar6;
  bVar5 = bVar5 + bVar6 * '\x06';
  bVar29 = 0x90 < (bVar5 & 0xf0) |
           (CARRY4(uVar12,uVar59) || CARRY4(uVar9 + uVar59,uVar57)) | bVar6 * (0xf9 < bVar5);
  iVar26 = CONCAT31(uVar17,bVar5 + bVar29 * '`') + 0x3f3b0613 + (uint)bVar29;
  uVar17 = (undefined3)((uint)iVar26 >> 8);
  bVar29 = (char)iVar26 + 0x1d;
  puVar52[4] = uVar75;
  iRam20000073 = iRam20000073 + iVar33;
  *(char *)CONCAT31(uVar17,bVar29) = *(char *)CONCAT31(uVar17,bVar29) + bVar29;
  *(byte *)puVar20 = (byte)*puVar20 + cVar15;
  bVar29 = bVar29 | (byte)*puVar67;
  piVar37 = (int *)CONCAT31(uVar17,bVar29);
  *piVar37 = *piVar37 + uVar59;
  *puVar67 = *puVar67 ^ (uint)puVar67;
  puVar52[2] = uVar77;
  *(byte *)puVar67 = (byte)*puVar67 + cVar25;
  bVar29 = bVar29 | 1;
  iVar26 = (CONCAT31(uVar17,bVar29 - (char)*puVar10) + -0x11161f03) -
           (uint)(bVar29 < (byte)*puVar10);
  *(byte *)puVar67 = (byte)*puVar67 - ((byte)(uVar62 >> 8) | (byte)(*puVar20 >> 8));
  bVar29 = (byte)iVar26 | 1;
  pbVar11 = (byte *)((CONCAT31((int3)((uint)iVar26 >> 8),bVar29 - (char)*puVar10) + -0x6c03) -
                    (uint)(bVar29 < (byte)*puVar10));
  bVar29 = *pbVar11;
  *pbVar11 = *pbVar11 + (byte)pbVar11;
  pbVar11 = pbVar11 + (-(uint)CARRY1(bVar29,(byte)pbVar11) - *(int *)pbVar11);
  *pbVar11 = *pbVar11 + (char)pbVar11;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

