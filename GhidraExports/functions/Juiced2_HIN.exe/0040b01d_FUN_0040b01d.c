// FUN_0040b01d at 0040b01d

void __thiscall FUN_0040b01d(void *this,int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int *local_12c;
  int *local_128;
  int local_124;
  byte bStack_120;
  int local_11c;
  int *local_118 [2];
  char local_110 [256];
  uint uStack_10;
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_12c;
  local_11c = -1;
  local_124 = param_1;
  pcVar4 = (char *)0x0;
  local_128 = (int *)0x0;
  if (param_2 == 0) {
    pcVar4 = "Tunnel";
    local_128 = (int *)0x7173a8;
    local_11c = 1;
  }
  else if (param_2 == 1) {
    pcVar4 = "Garage";
    local_128 = (int *)0x717390;
  }
  FUN_00570730(this,local_110,"]]]]]]]]]]]]]]]]   Caching world \'%s\'\n");
  FUN_004320d2();
  FUN_0040c3a8();
  FUN_00639400(local_118[0],(int *)&local_12c,pcVar4,0,2,3);
  (**(code **)(*local_12c + 0x40))(1);
  local_124 = 0;
  iVar1 = FUN_005ad160((int *)&stack0xfffffed0,(int *)(DAT_007a08e8 + 4),(int *)local_118,&local_124
                       ,1);
  if (iVar1 == 0) {
    FUN_004320d2();
  }
  *local_128 = param_2;
  piVar2 = FUN_00571db0();
  puVar3 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar2);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0040af70(puVar3,(int *)&stack0xfffffed0,local_12c,(int)local_118[0],bStack_120);
  }
  FUN_00453954();
  FUN_0042a213();
  if (local_128 != (int *)0x0) {
    FUN_0056f0d0();
  }
  FUN_0056f0d0();
  FUN_0040c332(&local_124);
  FUN_0040c332((int *)&stack0xfffffed0);
  FUN_0040c332(&local_11c);
  __security_check_cookie(uStack_10 ^ (uint)&stack0xfffffed0);
  return;
}

