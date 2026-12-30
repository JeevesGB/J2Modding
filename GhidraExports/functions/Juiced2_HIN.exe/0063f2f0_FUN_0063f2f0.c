// FUN_0063f2f0 at 0063f2f0

void __fastcall FUN_0063f2f0(int param_1)

{
  int in_EAX;
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = 0x4001;
  *unaff_ESI = jet::public_interface::IMemoryBuffer::vftable;
  unaff_ESI[3] = 0;
  unaff_ESI[4] = in_EAX;
  unaff_ESI[5] = in_EAX;
  unaff_ESI[6] = 0;
  unaff_ESI[7] = param_1;
  unaff_ESI[8] = 1;
  if (in_EAX == 0) {
    unaff_ESI[4] = 0x20;
  }
  if (param_1 != 0) {
    uVar1 = unaff_ESI[4];
    if (uVar1 < 0x21) {
      uVar1 = 0x20;
    }
    unaff_ESI[4] = uVar1;
  }
  puVar2 = (undefined4 *)FUN_00571ed0();
  iVar3 = FUN_0056e300(unaff_ESI[4],0x10,0,0,puVar2);
  unaff_ESI[3] = iVar3;
  if (iVar3 == 0) {
    InterlockedExchangeAdd(unaff_ESI + 1,0x40000000);
  }
  return;
}

