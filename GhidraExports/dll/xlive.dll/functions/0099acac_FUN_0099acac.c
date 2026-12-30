// FUN_0099acac at 0099acac

undefined4 __thiscall FUN_0099acac(int param_1,void *param_2,uint param_3)

{
  undefined4 uVar1;
  
  if (param_3 < **(ushort **)(param_1 + 0x114) + 1) {
    uVar1 = 0x8007007a;
  }
  else {
    memcpy(param_2,*(void **)(*(ushort **)(param_1 + 0x114) + 1),
           (uint)**(ushort **)(param_1 + 0x114));
    *(undefined1 *)((uint)**(ushort **)(param_1 + 0x114) + (int)param_2) = 0;
    uVar1 = 0;
  }
  return uVar1;
}

