// FUN_00676fe0 at 00676fe0

void FUN_00676fe0(int param_1)

{
  uint *Addend;
  uint uVar1;
  code *pcVar2;
  int *in_EAX;
  int iVar3;
  int *piVar4;
  LONG LVar5;
  int iVar6;
  int *piVar7;
  int *local_4;
  
  in_EAX[2] = param_1;
  in_EAX[3] = param_1 + 4;
  local_4 = in_EAX + 6;
  iVar6 = 0;
  do {
    InterlockedExchangeAdd(in_EAX + 1,0x4000);
    piVar7 = in_EAX;
    if ((in_EAX[1] & 0x40000000U) != 0) {
      FUN_0056f130();
      piVar7 = (int *)0x0;
    }
    if ((piVar7 == (int *)0x0) || (iVar3 = FUN_0056f040((int)piVar7), piVar4 = piVar7, iVar3 == 0))
    {
      piVar4 = (int *)0x0;
    }
    FUN_00676e40((int)local_4,param_1,piVar4);
    if (piVar7 != (int *)0x0) {
      Addend = (uint *)(piVar7 + 1);
      LVar5 = InterlockedExchangeAdd((LONG *)Addend,-0x4000);
      if ((LVar5 - 0x4000U & 0x7ffffff) == 0) {
        uVar1 = *Addend;
        pcVar2 = *(code **)(*piVar7 + 8);
        *Addend = 0xd0d0d0d0;
        (*pcVar2)(~(uVar1 >> 0x1f) & 1);
      }
    }
    local_4 = local_4 + 7;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 2);
  FUN_00676be0();
  return;
}

