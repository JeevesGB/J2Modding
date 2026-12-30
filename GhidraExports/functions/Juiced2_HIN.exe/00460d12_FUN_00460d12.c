// FUN_00460d12 at 00460d12

void FUN_00460d12(void)

{
  undefined4 in_EAX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_EDI;
  int local_c;
  undefined4 *local_8;
  
  unaff_EDI[1] = 0x4001;
  *unaff_EDI = CCarDecalSystem::vftable;
  unaff_EDI[2] = in_EAX;
  puVar2 = unaff_EDI + 3;
  iVar1 = 0x31;
  do {
    FUN_00457f01((undefined2 *)puVar2);
    puVar2 = puVar2 + 0x21;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  FUN_00457f01((undefined2 *)(unaff_EDI + 0x675));
  unaff_EDI[0x699] = 0;
  unaff_EDI[0x698] = 0;
  unaff_EDI[0x696] = 0xffff;
  unaff_EDI[0x697] = 0xffff;
  unaff_EDI[0x69a] = 0;
  unaff_EDI[0x69b] = 0;
  unaff_EDI[0x69c] = 0;
  unaff_EDI[0x69d] = 0x40200000;
  unaff_EDI[0x6a0] = 1;
  local_c = 0x32;
  local_8 = unaff_EDI + 0x20;
  do {
    FUN_0047f1fb((int)(local_8 + -0x1d));
    local_c = local_c + -1;
    *local_8 = 0;
    local_8 = local_8 + 0x21;
  } while (local_c != 0);
  unaff_EDI[0x69f] = 0;
  unaff_EDI[0x69e] = 0x32;
  FUN_0047f1fb((int)(unaff_EDI + 0x675));
  unaff_EDI[0x6a1] = 0xffffffff;
  return;
}

