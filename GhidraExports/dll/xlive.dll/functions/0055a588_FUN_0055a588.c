// FUN_0055a588 at 0055a588

void FUN_0055a588(undefined4 param_1,void *param_2,size_t param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_20c;
  undefined4 local_208;
  undefined1 local_204 [504];
  undefined4 local_c;
  size_t local_8;
  
  iVar1 = FUN_0053c1fb(param_1);
  if (iVar1 == 0) {
    memset(&local_208,0,0x204);
    local_20c = param_1;
    local_208 = param_4;
    memcpy(local_204,param_2,param_3);
    local_c = param_5;
    local_8 = param_3;
    uVar2 = FUN_0055a283(0xfe,0x2001a,&local_20c,0x208,param_5);
  }
  else {
    uVar2 = 0x80070005;
  }
  FUN_004d5115(uVar2);
  return;
}

