// FUN_00639790 at 00639790

undefined4 * __fastcall FUN_00639790(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  void *_Dst;
  undefined4 *puVar1;
  uint uVar2;
  int *unaff_EBX;
  int *unaff_EDI;
  int *piVar3;
  
  puVar1 = param_3;
  (**(code **)(*param_1 + 8))(&param_3,param_2,0);
  if (unaff_EBX == (int *)0x0) {
    *puVar1 = 0;
  }
  else {
    FUN_0063f410(&stack0xfffffff0,unaff_EBX[2],0);
    _Dst = (void *)unaff_EDI[3];
    unaff_EBX[3] = unaff_EBX[3] + 1;
    _memcpy(_Dst,(void *)unaff_EBX[1],unaff_EBX[2]);
    unaff_EBX[3] = unaff_EBX[3] + -1;
    InterlockedIncrement(unaff_EDI + 1);
    *puVar1 = unaff_EDI;
    uVar2 = InterlockedDecrement(unaff_EDI + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*unaff_EDI + 0xc))();
      }
      FUN_0056f130();
    }
    if (unaff_EBX != (int *)0x0) {
      piVar3 = (int *)(*(int *)(*unaff_EBX + 4) + (int)unaff_EBX);
      uVar2 = InterlockedDecrement(piVar3 + 1);
      if ((uVar2 & 0x3fff) == 0) {
        if (0x4000 < (uVar2 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
        return puVar1;
      }
    }
  }
  return puVar1;
}

