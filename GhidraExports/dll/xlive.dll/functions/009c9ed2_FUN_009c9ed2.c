// FUN_009c9ed2 at 009c9ed2

undefined4 FUN_009c9ed2(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_3 < 0x25) {
    uVar1 = 0x8007007a;
  }
  else {
    FUN_004d9674(param_2,param_3,L"%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x",*param_1,
                 *(undefined2 *)(param_1 + 1),*(undefined2 *)((int)param_1 + 6),
                 *(undefined1 *)(param_1 + 2),*(undefined1 *)((int)param_1 + 9),
                 *(undefined1 *)((int)param_1 + 10),*(undefined1 *)((int)param_1 + 0xb),
                 *(undefined1 *)(param_1 + 3),*(undefined1 *)((int)param_1 + 0xd),
                 *(undefined1 *)((int)param_1 + 0xe),*(undefined1 *)((int)param_1 + 0xf));
  }
  return uVar1;
}

