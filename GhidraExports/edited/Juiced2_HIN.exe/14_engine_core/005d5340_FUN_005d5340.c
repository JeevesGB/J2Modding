// FUN_005d5340 at 005d5340

void FUN_005d5340(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *unaff_ESI;
  
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_0056e300(0x128,0x10,0,0,piVar1);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2 = FUN_005d4410(puVar2,param_1,param_2);
    if ((puVar2 == (undefined4 *)0x0) || (puVar2[1] != -1)) goto LAB_005d538c;
    InterlockedDecrement(puVar2 + 1);
  }
  puVar2 = (undefined4 *)0x0;
LAB_005d538c:
  *unaff_ESI = puVar2;
  return;
}

