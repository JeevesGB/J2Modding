// FUN_0056f1b0 at 0056f1b0

void FUN_0056f1b0(uint param_1,int param_2)

{
  int in_EAX;
  int *piVar1;
  int iVar2;
  int *unaff_ESI;
  char local_104 [260];
  
  *unaff_ESI = (int)&PTR_0072eeb8;
  unaff_ESI[8] = (int)jet::public_interface::IInterface::vftable;
  unaff_ESI[9] = 0x4001;
  *(undefined ***)((int)unaff_ESI + *(int *)(*unaff_ESI + 4)) =
       jet::public_interface::IMemoryBlock::vftable;
  unaff_ESI[5] = in_EAX;
  unaff_ESI[6] = param_2;
  FUN_00570730(param_2,local_104,"MEMBLOCK - %s");
  unaff_ESI[1] = 0;
  unaff_ESI[2] = param_1;
  unaff_ESI[3] = 0;
  unaff_ESI[4] = 0;
  if (param_1 != 0) {
    if ((param_1 & 0x1f) != 0) {
      param_1 = (param_1 & 0xffffffe0) + 0x20;
    }
    if ((DAT_007a0b40 == 0) || (DAT_007a0b44 != 0)) {
      piVar1 = FUN_00571db0();
      iVar2 = FUN_0056e300(param_1,0x10,0,0,piVar1);
      unaff_ESI[1] = iVar2;
    }
    else {
      unaff_ESI[1] = DAT_007a0b40;
      unaff_ESI[4] = 1;
      DAT_007a0b44 = 1;
    }
    if (unaff_ESI[1] == 0) {
      InterlockedExchangeAdd((LONG *)(*(int *)(*unaff_ESI + 4) + 4 + (int)unaff_ESI),0x40000000);
    }
  }
  return;
}

