// FUN_0064daf0 at 0064daf0

void __fastcall FUN_0064daf0(undefined4 *param_1)

{
  uint *lpAddend;
  int *piVar1;
  code *pcVar2;
  uint uVar3;
  LONG LVar4;
  undefined4 *puVar5;
  int local_8;
  
  *param_1 = jet::Physics::public_interface::ICar::vftable;
  puVar5 = param_1 + 0x406;
  local_8 = 3;
  do {
    piVar1 = (int *)puVar5[-1];
    puVar5 = puVar5 + -1;
    if (piVar1 != (int *)0x0) {
      lpAddend = (uint *)(piVar1 + 1);
      uVar3 = InterlockedDecrement((LONG *)lpAddend);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        LVar4 = InterlockedExchangeAdd((LONG *)lpAddend,-0x4000);
        if ((LVar4 - 0x4000U & 0x7ffffff) == 0) {
          uVar3 = *lpAddend;
          pcVar2 = *(code **)(*piVar1 + 8);
          *lpAddend = 0xd0d0d0d0;
          (*pcVar2)(~(uVar3 >> 0x1f) & 1);
        }
      }
      *puVar5 = 0;
    }
    local_8 = local_8 + -1;
  } while (-1 < local_8);
  piVar1 = (int *)param_1[0x401];
  if (piVar1 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    param_1[0x401] = 0;
  }
  FUN_00655bd0(param_1);
  return;
}

