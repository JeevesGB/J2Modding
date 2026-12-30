// FUN_009283e5 at 009283e5

/* WARNING: Type propagation algorithm not settling */

char * FUN_009283e5(char *param_1)

{
  uint uVar1;
  char *local_5c [22];
  
  uVar1 = 0;
  local_5c[1] = "0";
  local_5c[2] = (char *)0x1;
  local_5c[3] = "1";
  local_5c[4] = (char *)0x2;
  local_5c[5] = "src";
  local_5c[6] = (char *)0x3;
  local_5c[7] = "float4(1-src.r, 1-src.g, 1-src.b, 1-src.a)";
  local_5c[8] = (char *)0x4;
  local_5c[9] = "src.a";
  local_5c[10] = (char *)0x5;
  local_5c[0xb] = "1-src.a";
  local_5c[0xc] = (char *)0x6;
  local_5c[0xd] = "dest.a";
  local_5c[0xe] = (char *)0x7;
  local_5c[0xf] = "1-dest.a";
  local_5c[0x10] = (char *)0x8;
  local_5c[0x11] = "dest";
  local_5c[0x12] = (char *)0x9;
  local_5c[0x13] = "float4(1-dest.r, 1-dest.g, 1-dest.b, 1-dest.a)";
  local_5c[0x14] = (char *)0xa;
  local_5c[0x15] =
       (char *)((int)"?float4(1,min(src.a,1-dest.a),min(src.a,1-dest.a),min(src.a,1-dest.a))" + 1);
  do {
    if (local_5c[uVar1 * 2] == param_1) {
      return local_5c[uVar1 * 2 + 1];
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0xb);
  return (char *)0x0;
}

