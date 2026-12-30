// FUN_00640ae0 at 00640ae0

void FUN_00640ae0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *in_EAX;
  undefined4 *unaff_ESI;
  
  FUN_00640600();
  *in_EAX = AsyncIO_ReadFileHandle::vftable;
  in_EAX[3] = param_1;
  in_EAX[4] = *unaff_ESI;
  puVar1 = (undefined4 *)unaff_ESI[1];
  in_EAX[5] = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(in_EAX[4]);
  }
  in_EAX[6] = param_2;
  in_EAX[7] = 0;
  return;
}

