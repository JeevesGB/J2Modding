// FUN_00cfe300 at 00cfe300

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00cfe323) overlaps instruction at (ram,0x00cfe322)
    */
/* WARNING: Removing unreachable block (ram,0x00cfe2d8) */
/* WARNING: Removing unreachable block (ram,0x00cfe304) */

undefined8
FUN_00cfe300(int param_1,undefined4 param_2,char param_3,int param_4,int param_5,int param_6,
            uint param_7)

{
  char *pcVar1;
  ushort uVar2;
  char cVar3;
  byte bVar4;
  int *piVar5;
  byte *pbVar6;
  ushort *puVar7;
  char cVar8;
  char cVar9;
  int extraout_ECX;
  undefined2 uVar10;
  undefined4 unaff_EBX;
  int unaff_EBP;
  undefined1 *puVar11;
  byte in_CF;
  bool bVar12;
  undefined1 *unaff_retaddr;
  
  thunk_FUN_00df5014();
                    /* WARNING: Bad instruction - Truncating control flow here */
  piVar5 = (int *)func_0x7ed0b2d5();
  pbVar6 = (byte *)((int)piVar5 + (-(uint)in_CF - *piVar5));
  *(char *)(unaff_EBP + 0x26) = *(char *)(unaff_EBP + 0x26) + (char)((uint)unaff_EBX >> 8);
  bVar4 = *pbVar6;
  *pbVar6 = *pbVar6 + (byte)pbVar6;
  pbVar6 = pbVar6 + (-100 - (uint)CARRY1(bVar4,(byte)pbVar6));
  cVar3 = (char)pbVar6;
  *pbVar6 = *pbVar6 + cVar3;
  *pbVar6 = *pbVar6 + cVar3;
  cVar8 = (char)((uint)extraout_ECX >> 8);
  pbVar6[0x3a] = pbVar6[0x3a] + cVar8;
  if (extraout_ECX == 0) {
    *pbVar6 = *pbVar6 + cVar3;
    *pbVar6 = *pbVar6 + cVar3;
    *pbVar6 = *pbVar6 + cVar3;
    *pbVar6 = *pbVar6 + cVar3;
    *pbVar6 = *pbVar6 + cVar3;
    *pbVar6 = *pbVar6 + cVar3;
    pbVar6[10] = pbVar6[10];
    pbVar6[-0x14] = pbVar6[-0x14];
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pbVar6[-1] = pbVar6[-1] + cVar8;
  puVar7 = (ushort *)(param_6 + 1);
  *(char *)(param_6 + -0x5f) = *(char *)(param_6 + -0x5f) + (char)((uint)param_5 >> 8);
  bVar12 = (param_7 & 0x400) != 0;
  pcVar1 = (char *)(param_5 + 0x6004246c + (int)puVar7 * 4);
  cVar3 = *pcVar1;
  *pcVar1 = *pcVar1 + param_3;
  if (*pcVar1 != '\0' && SCARRY1(cVar3,param_3) == *pcVar1 < '\0') {
    *(char *)(param_1 + -0x303a453d) = *(char *)(param_1 + -0x303a453d) + param_3;
    *(char *)(param_4 + 0x4300006f) = *(char *)(param_4 + 0x4300006f) + param_3;
    puVar11 = (undefined1 *)0xcfe30a;
    do {
      cVar8 = (char)param_5;
      uVar10 = (undefined2)((uint)param_5 >> 0x10);
      cVar9 = (char)((uint)param_5 >> 8) + cVar8;
      cVar3 = (char)puVar7;
      *(byte *)puVar7 = (byte)*puVar7 + cVar3;
      *(byte *)puVar7 = (byte)*puVar7 + cVar3;
      *(byte *)puVar7 = (byte)*puVar7 + cVar3;
      *(byte *)(puVar7 + 0x2d) = (byte)puVar7[0x2d] + cVar9;
      if (CONCAT22(uVar10,CONCAT11(cVar9,cVar8)) == 0) {
        return CONCAT44(param_4,puVar7);
      }
      bVar4 = cVar3 + cVar9;
      puVar7 = (ushort *)CONCAT31((int3)((uint)puVar7 >> 8),bVar4);
      out(0x3b,bVar4);
      cVar9 = cVar9 + -0x31;
      *(byte *)(puVar7 + CONCAT22(uVar10,CONCAT11(cVar9,cVar8))) =
           (byte)puVar7[CONCAT22(uVar10,CONCAT11(cVar9,cVar8))] + cVar9;
      uVar2 = *puVar7;
      *(byte *)puVar7 = (byte)*puVar7 + bVar4;
      *puVar11 = *unaff_retaddr;
      *puVar7 = *puVar7 + (ushort)CARRY1((byte)uVar2,bVar4) * (((ushort)puVar7 & 3) - (*puVar7 & 3))
      ;
      *(byte *)puVar7 = (byte)*puVar7 + bVar4;
      *(byte *)puVar7 = (byte)*puVar7 + bVar4;
      *(byte *)puVar7 = (byte)*puVar7 + bVar4;
      *(byte *)(puVar7 + 0x3d) = (byte)puVar7[0x3d] + cVar9 + cVar8;
      param_5 = 0;
      param_4 = param_1;
      unaff_retaddr = unaff_retaddr + (uint)bVar12 * -2 + 1;
      puVar11 = puVar11 + (uint)bVar12 * -2 + 1;
    } while (CONCAT22(uVar10,CONCAT11(cVar9 + cVar8,cVar8)) == 0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return CONCAT44(param_4,puVar7);
}

