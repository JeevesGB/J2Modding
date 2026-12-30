// FUN_00530f30 at 00530f30

undefined8 FUN_00530f30(void)

{
  int *piVar1;
  int in_EAX;
  undefined8 uVar2;
  longlong lVar3;
  
  piVar1 = *(int **)(in_EAX + 0x1d8);
  uVar2 = (**(code **)(*piVar1 + 0x24))();
  lVar3 = __allmul((uint)uVar2,(int)((ulonglong)uVar2 >> 0x20),1000,0);
  uVar2 = (**(code **)(*piVar1 + 0x28))();
  uVar2 = __aulldiv((uint)lVar3,(uint)((ulonglong)lVar3 >> 0x20),(uint)uVar2,
                    (uint)((ulonglong)uVar2 >> 0x20));
  return uVar2;
}

