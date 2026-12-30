// FUN_00716440 at 00716440

uint FUN_00716440(void)

{
  uint *in_EAX;
  
  LOCK();
  UNLOCK();
  return (uint)in_EAX | *in_EAX;
}

