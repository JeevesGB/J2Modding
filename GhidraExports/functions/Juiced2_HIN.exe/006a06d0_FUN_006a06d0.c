// FUN_006a06d0 at 006a06d0

undefined4 FUN_006a06d0(undefined4 param_1)

{
  undefined8 in_MM0;
  
  switch(param_1) {
  case 1:
    return 1;
  case 2:
    return 1;
  case 4:
    return 1;
  case 8:
    FloatingReciprocalAprox(in_MM0,in_MM0);
    return 1;
  case 0x10:
    monitor();
  }
  return 1;
}

