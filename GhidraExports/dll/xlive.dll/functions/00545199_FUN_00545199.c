// FUN_00545199 at 00545199

uint FUN_00545199(uint param_1,uint param_2)

{
  return *(uint *)((param_1 & 0xfffffffe) + 8) & param_2;
}

