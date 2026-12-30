// FUN_0083eeac at 0083eeac

undefined4 * __thiscall FUN_0083eeac(undefined4 *param_1,byte param_2)

{
  *param_1 = ContextMap::vftable;
  _eh_vector_destructor_iterator_(param_1 + 1,0x28,0xff,FUN_0083e6bd);
  if ((param_2 & 1) != 0) {
    FUN_005431b5(param_1);
  }
  return param_1;
}

