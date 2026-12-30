// FUN_00586670 at 00586670

void FUN_00586670(int *param_1,undefined2 param_2,uint param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *unaff_ESI;
  
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_0056e300(0x18,0x10,0,0,piVar1);
  if (puVar2 == (undefined4 *)0x0) {
LAB_005866bd:
    *unaff_ESI = 0;
    return;
  }
  puVar2 = FUN_00592170(puVar2,param_1,param_2,param_3);
  if (puVar2 != (undefined4 *)0x0) {
    if ((puVar2[1] & 0x40000000) != 0) {
      FUN_005a0220();
      goto LAB_005866bd;
    }
    LOCK();
    puVar2[1] = puVar2[1] | 0x8000000;
    UNLOCK();
  }
  *unaff_ESI = puVar2;
  return;
}

