// FUN_004d0b44 at 004d0b44

undefined4 __fastcall FUN_004d0b44(undefined4 param_1,undefined4 param_2)

{
  uint unaff_EDI;
  byte in_AF;
  byte bVar1;
  byte in_TF;
  byte bVar2;
  byte in_IF;
  byte bVar3;
  byte in_NT;
  byte bVar4;
  byte in_AC;
  byte bVar5;
  byte in_ID;
  byte bVar6;
  undefined4 uVar7;
  
  bVar4 = (in_NT & 1) != 0;
  bVar3 = (in_IF & 1) != 0;
  bVar2 = (in_TF & 1) != 0;
  bVar1 = (in_AF & 1) != 0;
  bVar6 = (in_ID & 1) != 0;
  bVar5 = (in_AC & 1) != 0;
  FUN_004df691(0x8448cac2,0x83fbbef6,param_2,param_1);
  LOCK();
  UNLOCK();
  uVar7 = 0x8448cac2;
  FUN_004df6ba(0x8448cac2,0x83fbbef6,
               (uint)((bVar4 & 1) != 0) * 0x4000 | (uint)((bVar3 & 1) != 0) * 0x200 |
               (uint)((bVar2 & 1) != 0) * 0x100 | (uint)(unaff_EDI % 4 == 0) * 0x40 |
               (uint)((bVar1 & 1) != 0) * 0x10 | (uint)((POPCOUNT(unaff_EDI % 4) & 1U) == 0) * 4 |
               (uint)((bVar6 & 1) != 0) * 0x200000 | (uint)((bVar5 & 1) != 0) * 0x40000,
               unaff_EDI / 4);
  return uVar7;
}

