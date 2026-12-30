// FUN_006602c0 at 006602c0

void FUN_006602c0(void)

{
  int *in_EAX;
  int iVar1;
  undefined **local_8;
  undefined4 *local_4;
  
  if (*in_EAX != 0) {
    local_8 = IGlobalsLoader::vftable;
    iVar1 = FUN_00637a30(in_EAX,&local_8,(int *)&local_4);
    if (iVar1 != 0) {
      (**(code **)*local_4)(0);
      FUN_0056f0d0();
    }
  }
  return;
}

