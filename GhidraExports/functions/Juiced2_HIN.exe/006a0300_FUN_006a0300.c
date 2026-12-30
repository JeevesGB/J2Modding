// FUN_006a0300 at 006a0300

void FUN_006a0300(void)

{
  int in_EAX;
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  int *unaff_ESI;
  
  uVar1 = in_EAX + 3U & 0xfffffffc;
  unaff_ESI[1] = uVar1;
  unaff_ESI[2] = uVar1;
  piVar2 = FUN_00571db0();
  puVar3 = (uint *)FUN_0056e300(unaff_ESI[1],0x10,0,0,piVar2);
  *unaff_ESI = (int)puVar3;
  *puVar3 = *puVar3 & 0x80000000;
  *(uint *)(*unaff_ESI + 4) = *(uint *)(*unaff_ESI + 4) & 0x80000000 | unaff_ESI[1];
  *(uint *)*unaff_ESI = *(uint *)*unaff_ESI & 0x7fffffff;
  *(uint *)(*unaff_ESI + 4) = *(uint *)(*unaff_ESI + 4) | 0x80000000;
  return;
}

