// FUN_00873899 at 00873899

/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

undefined4 __thiscall FUN_00873899(undefined4 param_1,undefined4 param_2)

{
  undefined4 auStack_2c [5];
  undefined1 *local_18;
  undefined4 local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x8738a5;
  local_18 = (undefined1 *)auStack_2c;
  auStack_2c[0] = param_1;
  local_14 = param_1;
  FUN_008734b7(param_2);
  local_8 = 0;
  auStack_2c[0] = 0x8738c4;
  FUN_008727ae();
  return param_1;
}

