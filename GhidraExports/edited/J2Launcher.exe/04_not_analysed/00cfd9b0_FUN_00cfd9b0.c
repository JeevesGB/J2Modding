// FUN_00cfd9b0 at 00cfd9b0

void FUN_00cfd9b0(void)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 uVar3;
  char cVar4;
  byte bVar5;
  char *pcVar6;
  byte bVar8;
  int extraout_ECX;
  char unaff_BL;
  byte in_AF;
  undefined4 *puVar7;
  
  pcVar6 = (char *)thunk_FUN_00df5014();
  *pcVar6 = *pcVar6 + (char)pcVar6;
  pcVar6 = (char *)((uint)pcVar6 | 0xf000007f);
  cVar4 = (char)pcVar6;
  *pcVar6 = *pcVar6 + cVar4;
  *pcVar6 = *pcVar6 + cVar4;
  *pcVar6 = *pcVar6 + cVar4;
  bVar8 = (byte)((uint)extraout_ECX >> 8);
  pcVar6[-0x16] = pcVar6[-0x16] + bVar8;
  pcVar6[0x7f] = pcVar6[0x7f] + bVar8;
  pbVar1 = (byte *)(pcVar6 + 0x29);
  bVar2 = *pbVar1;
  *pbVar1 = *pbVar1 + bVar8;
  bVar5 = (byte)(pcVar6 + 1);
  in_AF = 9 < (bVar5 & 0xf) | in_AF;
  bVar5 = bVar5 + in_AF * -6;
  puVar7 = (undefined4 *)
           CONCAT31((int3)((uint)(pcVar6 + 1) >> 8),
                    bVar5 + (0x9f < bVar5 | CARRY1(bVar2,bVar8) | in_AF * (bVar5 < 6)) * -0x60);
  pcVar6 = (char *)(extraout_ECX + -0x17fbdb94 + (int)puVar7 * 4);
  *pcVar6 = *pcVar6 + unaff_BL;
  uVar3 = LocalDescriptorTableRegister();
  *puVar7 = uVar3;
  return;
}

