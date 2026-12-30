// FUN_00639940 at 00639940

void FUN_00639940(void)

{
  uint *Addend;
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int *unaff_ESI;
  int *piVar5;
  int *local_10;
  int local_c [3];
  
  Addend = (uint *)(unaff_ESI + 1);
  *Addend = 0x4001;
  *unaff_ESI = (int)jet::public_interface::IIOManager::vftable;
  uVar1 = FUN_00571ed0();
  puVar2 = (undefined4 *)FUN_00401063(0xb60,0x10,0,0,uVar1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_0063a460(puVar2);
    FUN_0063a680(puVar2 + 0x16c);
  }
  unaff_ESI[2] = (int)puVar2;
  InterlockedExchangeAdd((LONG *)Addend,0x4000);
  if ((*Addend & 0x40000000) == 0) {
    iVar4 = FUN_0056f040((int)unaff_ESI);
    piVar5 = unaff_ESI;
    if (iVar4 != 0) goto LAB_006399ad;
  }
  else {
    FUN_0056f130();
    unaff_ESI = (int *)0x0;
  }
  piVar5 = (int *)0x0;
LAB_006399ad:
  local_10 = piVar5;
  FUN_0057d470(&DAT_007adbb4,local_c,(uint *)&local_10);
  if ((piVar5 != (int *)0x0) && (uVar3 = InterlockedDecrement(piVar5 + 1), (uVar3 & 0x3fff) == 0)) {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*piVar5 + 0xc))();
    }
    FUN_0056f130();
  }
  if (unaff_ESI != (int *)0x0) {
    FUN_0056f130();
  }
  return;
}

