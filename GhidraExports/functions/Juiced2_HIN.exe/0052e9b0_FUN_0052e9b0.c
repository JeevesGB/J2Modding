// FUN_0052e9b0 at 0052e9b0

undefined4 FUN_0052e9b0(void)

{
  int in_EAX;
  int *piVar1;
  undefined4 unaff_retaddr;
  int *local_4;
  
  if ((DAT_007a0ad4 != 0) && (*(int *)(in_EAX + 0x28) != 0)) {
    piVar1 = (int *)(**(code **)(**(int **)(in_EAX + 0x28) + 0x1c))(&local_4,0);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x18))(local_4,unaff_retaddr,piVar1);
      (**(code **)(*local_4 + 0x30))();
      (**(code **)(iRam3f800000 + 0x48))();
      (**(code **)(iRam3f800000 + 0x78))();
      return 0;
    }
  }
  return 0;
}

